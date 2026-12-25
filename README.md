# Number Pattern Generator Using Loops

A menu-driven C program that generates six number patterns using nested `for` loops and separate functions.

## Features

Choose from six patterns:
1. Row-number triangle
2. Floyd's triangle
3. Inverted counting triangle
4. Palindrome pyramid
5. Layered square
6. Number diamond

The program validates the menu choice (1–6) and row count (1–9), and allows the user to generate more than one pattern in a run.

## Requirements

- GCC C compiler
- Terminal / Command Prompt
- Windows, Linux, or macOS

## Compile

Open a terminal in this project folder and run:

```bash
gcc -Wall -Wextra -std=c99 -o pattern_gen pattern_gen.c
```

On Windows, run the generated executable with:

```powershell
.\pattern_gen.exe
```

On Linux or macOS, run:

```bash
./pattern_gen
```

## Example

For option `2` (Floyd's triangle) and `5` rows:

```text
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

## Screenshots

Sample program output screenshots are available in the [`screenshots`](screenshots/) folder.

## Team Members

**Team Number: 4**  
**Department:** Electronics and Communication Engineering  
**Institution:** Bannari Amman Institute of Technology, Sathyamangalam, Tamil Nadu  
**Course:** 26GE005 – Problem Solving Using C  
**Academic Year:** 2026–27, Semester I

| S. No. | Team member |
|---|---|
| 1 | Jai Nandhana S |
| 2 | Januskasri Balachandran |
| 3 | Nandhitha S |

## Concepts Used

- Variables and data types
- `printf()` and `scanf()`
- `if` / `else` and `switch`
- `for` and `while` loops
- Nested loops
- User-defined functions
- Input validation

## Project Scope

The program runs in a console. The row count is restricted to 1–9 to keep the displayed values single-digit and aligned.

## License

This project was prepared as an academic mini project. Contact the team before reusing or modifying it for other submissions.
