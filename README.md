<img src="art/i-look.png" width="44" align="left" alt="">

# Solitaire Odds

**How often can a game of solitaire be won at all?** We dealt 223,000 games and let a computer look for a way to win each one.

![Chart of the share of deals that can be won. Grandfather's Clock 98.0 percent, TriPeaks 97.0 percent, Monte Carlo 78.9 percent, Pyramid 66.5 percent, Golf 45.7 percent, Aces Up 23.3 percent, Russian 6.3 percent.](art/odds.svg)

## The Answers

| Game | Deals | Can Be Won | Not Settled | Give or Take |
|---|--:|--:|--:|--:|
| Grandfather's Clock | 1,000 | **98.0%** to 98.4% | 4 | 0.9 points |
| TriPeaks | 100,000 | **97.0%** | none | 0.1 points |
| Monte Carlo | 1,000 | **78.9%** to 90.4% | 115 | 2.5 points |
| Pyramid | 10,000 | **66.5%** | none | 0.9 points |
| Golf | 10,000 | **45.7%** | none | 1.0 points |
| Aces Up | 100,000 | **23.3%** | none | 0.3 points |
| Russian | 1,000 | **6.3%** to 8.1% | 18 | 1.5 points |

"Can be won" means there is at least one way through if you could see every card and never made a mistake. Real players win less often than this, and the next section shows how much less. A low number here is a hard limit: in Aces Up, about 77 out of 100 deals are lost before you touch a card.

## What Stands Out

- **TriPeaks almost always gives you a chance.** Only about 1 deal in 33 is hopeless. If you lose, there was very likely a way.
- **Golf is close to a coin flip.** 46% of deals can be won. The other 54% are over before the first card.
- **One rule can change everything.** Russian is dealt exactly like Yukon, but the columns must follow suit. That leaves about 6 to 8 winnable deals in 100.
- **Aces Up looks easy and isn't.** It takes a couple of minutes, and 77% of deals can't be won by anyone.

## What If You Just Play?

Nobody plays a perfect game, so we asked a second question. We dealt 155,000 more games, 5,000 of each of the 31 kinds on [our site](https://sunbeamsolitaire.com/odds/), and let a simple computer player have one go at every deal. It takes the best-looking move. It can't see face-down cards, plan ahead or take a move back.

![Chart of the share of deals won by the simple player. Grandfather's Clock 56 percent, Spider, 1 Suit 31 percent, Monte Carlo 31 percent, TriPeaks 30 percent, Pyramid 25 percent, Yukon 22 percent, Klondike 20 percent, Easthaven 9 percent, Scorpion II 9 percent, Clock 8 percent, Klondike Draw 3 7 percent, Canfield 5 percent.](art/just-playing.svg)

| Game | Won | Game | Won |
|---|--:|---|--:|
| Grandfather's Clock | 56.2% | Eight Off | 1.4% |
| Spider, 1 Suit | 31.0% | Seahaven Towers | 1.3% |
| Monte Carlo | 30.9% | Golf | 45 deals |
| TriPeaks | 29.6% | Aces Up | 44 deals |
| Pyramid | 24.9% | FreeCell | 31 deals |
| Yukon | 21.6% | Baker's Dozen | 19 deals |
| Klondike | 20.0% | Forty Thieves | 9 deals |
| Easthaven | 9.0% | Gaps | 8 deals |
| Scorpion II | 8.9% | Beleaguered Castle | 3 deals |
| Clock | 7.5% | Baker's Game | 2 deals |
| Klondike Draw 3 | 7.0% | Spiderette | 2 deals |
| Canfield | 5.5% | Accordion | none |
| Scorpion | 5.0% | Spider, 2 Suits | none |
| Russian | 3.9% | Spider, 4 Suits | none |
| La Belle Lucie | 2.0% | Streets and Alleys | none |
| Calculation | 1.8% | | |

Where a game was won less than 1 time in 100, the table gives the number of wins out of 5,000.

- **FreeCell is all up to you.** Nearly every deal can be won, and playing without a plan loses nearly every one.
- **Klondike pays you back for thinking.** About 90 deals in 100 can be won, according to the research linked at the end of this page. Just playing wins about 20.
- **Turning three cards costs a lot.** The same player wins Klondike about a third as often when it turns three cards instead of one.

The player picks moves in an order we chose, so a different simple player would get somewhat different numbers. Use these to compare games, not to grade yourself.

## Games With No Exact Number

Nine games are too big for us to search completely. For these, the computer got up to 300 more chances at the same cards, then a longer search. Every win is a real list of legal moves, so the real share can be higher than "Won" but not lower, apart from the luck of which deals came up.

| Game | Deals | Won | Proven Unwinnable | Not Settled |
|---|--:|--:|--:|--:|
| Spider, 1 Suit | 200 | **98%** | none | 3 |
| Gaps | 200 | **95%** | none | 10 |
| La Belle Lucie | 200 | **82%** | none | 37 |
| Baker's Dozen | 200 | **74%** | none | 51 |
| Canfield | 200 | **66%** | 11 | 58 |
| Calculation | 200 | **61%** | none | 78 |
| Scorpion II | 200 | **22%** | 27 | 129 |
| Scorpion | 200 | **12%** | 82 | 94 |
| Forty Thieves | 191 | **6%** | none | 180 |

## Which Rules We Used

Small rule changes move these numbers a lot, so here is exactly what was dealt.

| Game | Rules |
|---|---|
| TriPeaks | Clear 28 cards by playing one higher or one lower. Ace and King connect. One trip through the deck |
| Golf | Seven columns of five cards, one higher or one lower. Ace and King do **not** connect. One trip through the deck |
| Pyramid | Remove pairs that add up to 13. A pair must both be uncovered. Three trips through the deck. Only the pyramid has to be cleared |
| Aces Up | Aces are high. Any top card may move to an empty column. Win when only the four Aces are left |
| Grandfather's Clock | Twelve foundations, eight columns, build down regardless of suit, one card at a time |
| Monte Carlo | Remove touching pairs of the same rank from a 5 by 5 grid, sliding cards together when you choose |
| Russian | Dealt like Yukon, but columns build down in the same suit. Only a King fills an empty column |

You can try any of them, with these same rules, at [Sunbeam Solitaire](https://sunbeamsolitaire.com/games/).

## How We Tested

This part is about the first table.

**Every line of play, for four games.** TriPeaks, Golf, Pyramid and Aces Up are small enough to search completely. `exact.c` tries every possible order of moves, so each deal is either won or proven impossible. None were left undecided.

**A time limit, for three games.** Grandfather's Clock, Monte Carlo and Russian were tested with the solver from our website, 1,000 deals each. When it ran out of time, the deal went into the "not settled" column. The true number is most likely between "at least" and "at most".

We compared the two solvers on the four small games, deal by deal. On every deal that both could finish, they agreed.

## Run It Yourself

```sh
gcc -O3 -o exact exact.c
ulimit -s unlimited
./exact acesup 1 1000
```

```text
acesup first 1 deals 1000 won 222 lost 778 unsure 0
```

The numbers are the first deal and how many to try. Add the word `each` to see the result of every deal: 1 is a win and 0 is not. Deal 1 is always the same shuffle, so your results will match ours. Pyramid and Golf take much longer than the other two, and the program needs about 350 MB of memory. One Pyramid deal, number 5143, needs more room: build with `-DHB=27` to settle it.

## Files

| File | What It Is |
|---|---|
| `odds.csv` | The first table, with every count |
| `just-playing.csv` | One go at each deal, all 31 games |
| `second-tries.csv` | The nine games with no exact number |
| `exact.c` | The program that searches all four small games |

The four full searches were run in December 2026, and the "just playing" test on January 1, 2027.

## What This Can't Tell You

- How often *you* will win. Our simple player gives you something to compare with, but it isn't you.
- Anything about other versions of these games. Two trips through the Pyramid deck would give a lower number.
- The odds for Klondike or FreeCell. Charlie Blake and Ian Gent of the University of St Andrews already measured those, and many more, in [The Winnability of Klondike Solitaire and Many Other Patience Games](https://arxiv.org/abs/1906.12314).

## Use These Numbers

The data, text and chart are under [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/), so you can use them anywhere with credit. For example:

> Source: Solitaire Odds, by Sunbeam Solitaire. https://sunbeamsolitaire.com/odds/

The code is under the MIT License. The cat in the pictures is ours, so please leave him here.

If something looks wrong, open an issue with the game and the deal number.
