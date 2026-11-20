# Coding Practice

A collection of basic coding exercises from my coding practice activity.
This repo is a learning log: simple programs, practice problems, and notes as I build my skills.
Each day has its own section below so I can remember what I learned and what each piece of code does.

## About the Activity

- **What:** Coding practice
- **School Year:** 2026-2027
- **Language:** C++
- **Participant:** keezhh

## Daily Log

### Day 1 - November 4, 2026: Decisions with `if` and `switch`

First practice files. I learned how to take input and make the program choose what to do.

| File | Topic | What it does |
| ---- | ----- | ------------ |
| `even-odd-num-checker.cpp` | `if` / `else` | Checks if a number is even or odd using `%` |
| `if-elseif.cpp` | `if` / `else if` | Responds differently depending on the number entered |
| `conditionals-and-switch.cpp` | `switch` + nested `if` | A simple food menu (Chicken, Burger, Dessert) |

**Concepts**
- `cin >> x` reads input, `cout << x` prints output
- `%` (modulo) gives the remainder, so `n % 2 == 0` means the number is even
- `if` / `else if` / `else` picks one path based on a condition
- `switch` picks a path based on a value; `break` stops it from running into the next `case`
- `default` runs when no `case` matches

### Day 2 - November 10, 2026: Logical operators

| File | Topic | What it does |
| ---- | ----- | ------------ |
| `conditionals-with-logical-operators.cpp` | `&&` and input checking | Converts a grade (75 to 100) into a grade point (3.0, 2.0, 1.0) |

**Concepts**
- `&&` (AND) means both conditions must be true, e.g. `p1 >= 75 && p1 < 80`
- `if (cin >> p1)` checks that the user really typed a number
- Nested `if` (an `if` inside an `if`)

Also renamed the files to clearer names and updated this README.

### Day 3 - November 11, 2026: Loops, functions, and a first project

| File | Topic | What it does |
| ---- | ----- | ------------ |
| `rpsGame.cpp` | Loops, functions, strings | Rock Paper Scissors for 2 players. Inputs are hidden as `*`, first to 5 points wins |
| `basic-calculator.cpp` | `switch` with `char` (work in progress) | Calculator for `+ - * /`, done with kuya Justin. Not finished yet, it doesn't compile |

**Concepts (rpsGame.cpp)**
- `string` stores text, and a function like `getInput()` lets me reuse code
- `_getch()` (from `<conio.h>`) reads a key without showing it, so I print `*` instead
- `while (true)` loops forever until a `break`; `do { } while (...)` runs at least once (used for "play again?")
- `||` (OR) means at least one condition is true
- `tolower()` (from `<cctype>`) makes letters lowercase so `Rock` and `rock` match
- `for (char &letter : text)` goes through each character; the `&` lets me change it
- `.empty()` checks if a string has nothing in it, `.pop_back()` removes the last character
- `score++` adds 1 to the score

**Concepts (basic-calculator.cpp)**
- `switch` can also work on a `char` like `'+'`
- `double` is used so the calculator can handle decimals

## How to Run

1. Clone this repository:
   ```bash
   git clone https://github.com/keezhh/cpp-ComProg1.git
   cd cpp-ComProg1
   ```
2. Compile a file (needs a C++ compiler such as `g++`):
   ```bash
   g++ even-odd-num-checker.cpp -o even-odd-num-checker
   ```
3. Run it:
   ```bash
   ./even-odd-num-checker
   ```
   On Windows, use `even-odd-num-checker.exe` instead.

> **Note:** `rpsGame.cpp` uses `<conio.h>`, which only works on Windows.

## What I Practiced

- Taking input with `cin` and printing with `cout`
- Making decisions with `if`, `else if`, and `else`
- Combining conditions with logical operators (`&&`, `||`)
- Using `switch` statements
- Using loops (`while`, `do-while`, `for`)
- Writing my own function
- Working with strings

## Notes

These are beginner exercises, so the code isn't perfect. Suggestions are welcome. Feel free to open an issue.
