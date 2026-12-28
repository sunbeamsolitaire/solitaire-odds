/* Can this deal be won? Searches every line of play in TriPeaks, Golf, Pyramid and Aces Up.
   Build:  gcc -O3 -o exact exact.c        Run:  ./exact golf|tripeaks|acesup|pyramid <first deal> <how many> [each]
   Copyright (c) 2026 Sunbeam Solitaire. MIT License, see LICENSE-CODE. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef uint64_t u64;typedef uint32_t u32;
static u32 rs;static double rnd(void){rs+=1831565813u;u32 e=(rs^rs>>15)*(1u|rs);e=(e+(e^e>>7)*(61u|e))^e;return (e^e>>14)/4294967296.0;}
static int D[52],dn;static int R(int c){return c%13+1;}static int Su(int c){return c/13;}static int pop(void){return D[--dn];}
static void deal(u32 seed){rs=seed;dn=52;for(int i=0;i<52;i++)D[i]=i;for(int i=51;i>0;i--){int j=(int)(rnd()*(i+1));int t=D[i];D[i]=D[j];D[j]=t;}}
/* visited set */
#ifndef HB
#define HB 25 /* table size: 2 to this power, 8 bytes each. Use -DHB=27 for a very hard deal */
#endif
static u64 *HT;static u32 *used;static u32 un;static u64 CAP=(1ull<<HB)/2;
static int seen(u64 k){k++;u64 h=(k*0x9E3779B97F4A7C15ull)>>(64-HB);while(HT[h]){if(HT[h]==k)return 1;h=(h+1)&((1u<<HB)-1);}HT[h]=k;used[un++]=h;return 0;}
static void clr(void){for(u32 i=0;i<un;i++)HT[used[i]]=0;un=0;}
static int over(void){return un>=CAP;}
/* golf */
static int G[7][5],gs[16];
static int golf(int*h,int left,int si,int top){if(!left)return 1;u64 k=0;for(int i=0;i<7;i++)k=k*6+h[i];k=k*17+si;k=k*14+top;if(seen(k))return 0;if(over())return -1;
 for(int i=0;i<7;i++)if(h[i]&&abs(G[i][h[i]-1]-top)==1){int c=G[i][--h[i]];int r=golf(h,left-1,si,c);h[i]++;if(r)return r;}
 return si<16?golf(h,left,si+1,gs[si]):0;}
static int do_golf(void){for(int i=0;i<7;i++)for(int j=0;j<5;j++)G[i][j]=R(pop());int t=R(pop());for(int i=0;i<16;i++)gs[i]=R(pop());int h[7]={5,5,5,5,5,5,5};return golf(h,35,0,t);}
/* tripeaks */
static int T[28],ts[23];static u32 tc[28];
static int tri(u32 m,int si,int top){if(!m)return 1;u64 k=((u64)m<<9)|((u64)si<<4)|top;if(seen(k))return 0;if(over())return -1;
 for(int i=27;i>=0;i--)if(m>>i&1&&!(m&tc[i])){int d=abs(T[i]-top);if(d==1||d==12){int r=tri(m&~(1u<<i),si,T[i]);if(r)return r;}}
 return si<23?tri(m,si+1,ts[si]):0;}
static int do_tri(void){static const double X[28]={1.5,4.5,7.5,1,2,4,5,7,8,.5,1.5,2.5,3.5,4.5,5.5,6.5,7.5,8.5,0,1,2,3,4,5,6,7,8,9};static const int W[4]={3,6,9,10};int row[28],n=0;for(int r=0;r<4;r++)for(int j=0;j<W[r];j++)row[n++]=r;
 for(int i=0;i<28;i++){tc[i]=0;for(int j=0;j<28;j++)if(row[j]==row[i]+1&&(X[j]-X[i]==.5||X[i]-X[j]==.5))tc[i]|=1u<<j;T[i]=R(pop());}int t=R(pop());for(int i=0;i<23;i++)ts[i]=R(pop());return tri((1u<<28)-1,0,t);}
/* aces up: clearing a card that can go is never a mistake, so it is done at once */
typedef struct{signed char n[4],c[4][14];}AU;static int as[48];
static int hi(int c){int r=R(c);return r==1?14:r;}
static int aces(AU s,int si,int gone){for(int ch=1;ch;){ch=0;for(int i=0;i<4;i++)if(s.n[i]){int c=s.c[i][s.n[i]-1];for(int j=0;j<4;j++)if(j!=i&&s.n[j]){int d=s.c[j][s.n[j]-1];if(Su(d)==Su(c)&&hi(d)>hi(c)){s.n[i]--;gone++;ch=1;break;}}if(ch)break;}}
 if(si==48&&gone==48)return 1;
 u64 k=1469598103934665603ull^si;u64 q[4];for(int i=0;i<4;i++){u64 z=1469598103934665603ull;for(int j=0;j<s.n[i];j++)z=(z^(s.c[i][j]+1))*1099511628211ull;z^=z>>29;q[i]=z*0xBF58476D1CE4E5B9ull;}for(int i=0;i<4;i++)k=(k^q[i])*1099511628211ull,k^=k>>31;k&=~1ull;if(seen(k))return 0;if(over())return -1;
 int e=-1;for(int i=0;i<4;i++)if(!s.n[i]){e=i;break;}
 if(e>=0)for(int i=0;i<4;i++)if(s.n[i]>1){AU t=s;t.c[e][t.n[e]++]=t.c[i][--t.n[i]];int r=aces(t,si,gone);if(r)return r;}
 if(si<48){for(int i=0;i<4;i++)s.c[i][(int)s.n[i]++]=as[si++];return aces(s,si,gone);}return 0;}
static int do_aces(void){AU s;memset(&s,0,sizeof s);for(int i=0;i<4;i++)s.c[i][(int)s.n[i]++]=pop();for(int i=0;i<48;i++)as[i]=pop();return aces(s,0,0);}
/* pyramid: 28 cards, three trips through the other 24 */
static int PY[28],ps[24];static u32 cv[28],rel[28];
static int pyr(u32 m,u32 w,int pos,int pass){ /* pos: how many of the 24 have been turned on this trip */
 for(int ch=1;ch;){ch=0;for(int i=0;i<28;i++)if(m>>i&1&&PY[i]==13&&!(m&cv[i])){m&=~(1u<<i);ch=1;}for(int j=pos-1;j>=0;j--)if(w>>j&1){if(ps[j]==13){w&=~(1u<<j);ch=1;}break;}}
 if(!m)return 1;u64 k=(((u64)m<<24|w)<<5|pos)<<2|pass;if(seen(k))return 0;if(over())return -1;
 for(int i=0;i<28;i++)if(m>>i&1&&PY[i]!=13){int ok=0,need=13-PY[i];for(int j=0;j<28&&!ok;j++)if(m>>j&1&&PY[j]==need&&!(rel[i]>>j&1))ok=1;for(int j=0;j<24&&!ok;j++)if(w>>j&1&&ps[j]==need&&(pass<2||j>=pos||1))ok=1;if(!ok)return 0;}
 int top=-1;for(int j=pos-1;j>=0;j--)if(w>>j&1){top=j;break;}
 for(int i=0;i<28;i++)if(m>>i&1&&!(m&cv[i])){if(top>=0&&PY[i]+ps[top]==13){int r=pyr(m&~(1u<<i),w&~(1u<<top),pos,pass);if(r)return r;}for(int j=i+1;j<28;j++)if(m>>j&1&&!(m&cv[j])&&PY[i]+PY[j]==13){int r=pyr(m&~(1u<<i)&~(1u<<j),w,pos,pass);if(r)return r;}}
 int nx=pos;while(nx<24&&!(w>>nx&1))nx++;if(nx<24)return pyr(m,w,nx+1,pass);return pass<2&&w?pyr(m,w,0,pass+1):0;}
static int do_pyr(void){int row[28],col[28],n=0;for(int r=0;r<7;r++)for(int j=0;j<=r;j++)row[n]=r,col[n++]=j;for(int i=0;i<28;i++){cv[i]=0;for(int j=0;j<28;j++)if(row[j]==row[i]+1&&(col[j]==col[i]||col[j]==col[i]+1))cv[i]|=1u<<j;PY[i]=R(pop());}
 u32 below[28];for(int i=27;i>=0;i--){below[i]=cv[i];for(int j=0;j<28;j++)if(cv[i]>>j&1)below[i]|=below[j];}for(int i=0;i<28;i++){rel[i]=below[i];for(int j=0;j<28;j++)if(below[j]>>i&1)rel[i]|=1u<<j;}
 for(int i=0;i<24;i++)ps[i]=R(pop());return pyr((1u<<28)-1,(1u<<24)-1,0,0);}
int main(int a,char**v){HT=calloc(1u<<HB,8);used=malloc(4ull*(CAP+4096));int f=atoi(v[2]),n=atoi(v[3]),each=a>4;long w=0,l=0,u=0;for(int i=f;i<f+n;i++){deal((u32)i*2654435761u);int r=v[1][0]=='g'?do_golf():v[1][0]=='t'?do_tri():v[1][0]=='a'?do_aces():do_pyr();if(each)printf("%d %d\n",i,r);r>0?w++:r<0?u++:l++;clr();}printf("%s first %d deals %d won %ld lost %ld unsure %ld\n",v[1],f,n,w,l,u);}
