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

"Can be won" means there is at least one way through if you could see every card and never made a mistake. Real players win less often than this. A low number here is a hard limit: in Aces Up, about 77 out of 100 deals are lost before you touch a card.

## What Stands Out

- **TriPeaks almost always gives you a chance.** Only about 1 deal in 33 is hopeless. If you lose, there was very likely a way.
- **Golf is close to a coin flip.** 46% of deals can be won. The other 54% are over before the first card.
- **One rule can change everything.** Russian is dealt exactly like Yukon, but the columns must follow suit. That leaves about 6 to 8 winnable deals in 100.
- **Aces Up looks easy and isn't.** It takes a couple of minutes, and 77% of deals can't be won by anyone.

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
| `odds.csv` | The table above, with every count |
| `exact.c` | The program that searches all four small games |

The four full searches were run in December 2026.

## What This Can't Tell You

- How often *you* will win. That depends on hidden cards and on skill.
- Anything about other versions of these games. Two trips through the Pyramid deck would give a lower number.
- The odds for Klondike or FreeCell. Charlie Blake and Ian Gent of the University of St Andrews already measured those, and many more, in [The Winnability of Klondike Solitaire and Many Other Patience Games](https://arxiv.org/abs/1906.12314).

## Use These Numbers

The data, text and chart are under [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/), so you can use them anywhere with credit. For example:

> Source: Solitaire Odds, by Sunbeam Solitaire. https://sunbeamsolitaire.com/odds/

The code is under the MIT License. The cat in the pictures is ours, so please leave him here.

If something looks wrong, open an issue with the game and the deal number.
