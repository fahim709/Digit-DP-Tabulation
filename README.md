# Digit DP - Tabulation

This repository contains my Algorithm Lab implementation of Digit Dynamic Programming using the Tabulation approach in C.

## Experiment Name
Implementation of Digit DP Using Tabulation to Count Numbers with a Specific Digit Sum.

## Problem Description
Given a range of IDs (L to R) and a target digit sum (S), count how many IDs within the range have a digit sum equal to S.

The program uses Dynamic Programming Tabulation instead of checking every ID individually.

## Algorithm Used
- Digit Dynamic Programming
- Tabulation (Bottom-Up DP)
- Tight Condition

## Technologies Used
- Language: C
- Compiler: GCC

## Input Format

The input is read from `input.txt`.

```text
L R S
```

Example:

```text
1 30 5
```

## Sample Output

```text
Count: 3
```

Another example:

**Input**
```text
10 50 4
```

**Output**
```text
Count: 4
```

## Complexity Analysis

Let D be the number of digits and S be the target digit sum.

| Approach | Time Complexity | Space Complexity |
|---|---|---|
| Tabulation | O(D × S × 10) | O(D × S) |
| Memoization | O(D × S × 10) | O(D × S) |

Memoization is discussed theoretically. Its implementation is not included.

## How to Run

1. Clone the repository.
2. Open the project folder.
3. Compile the C file.
4. Run the program.

```bash
gcc main.c -o main
./main
```

Make sure `input.txt` is in the same directory as the executable.

## Author

**Fahim Hasan**

GitHub: [fahim709](https://github.com/fahim709)
