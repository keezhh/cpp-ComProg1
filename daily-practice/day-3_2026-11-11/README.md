# Day 3 - November 11, 2026

**Topic:** Loops, functions, strings, and a first small project

## Files

| File | What it does |
| ---- | ------------ |
| [`rpsGame.cpp`](../../rpsGame.cpp) | Rock Paper Scissors for 2 players. Inputs are hidden as `*`, first to 5 points wins |
| [`basic-calculator.cpp`](../../basic-calculator.cpp) | Calculator for `+ - * /` (with kuya Justin). **Work in progress, doesn't compile yet** |

## What I learned (rpsGame.cpp)

- `string` stores text, and a function like `getInput()` lets me reuse code
- `_getch()` (from `<conio.h>`) reads a key without showing it, so I print `*` instead
- `while (true)` loops until a `break`; `do { } while (...)` runs at least once (used for "play again?")
- `||` (OR) means at least one condition is true
- `tolower()` (from `<cctype>`) makes letters lowercase so `Rock` and `rock` match
- `for (char &letter : text)` goes through each character; the `&` lets me change it
- `.empty()` checks if a string is empty, `.pop_back()` removes the last character
- `score++` adds 1 to the score

## What I learned (basic-calculator.cpp)

- `switch` can work on a `char` like `'+'`
- `double` handles decimals

## Notes to self

- `<conio.h>` only works on Windows.
- Calculator to fix: add the missing `:` after `case '-'`, `case '*'`, `case '/'`, remove the stray `if`, and stop printing `" +"` before every result.
