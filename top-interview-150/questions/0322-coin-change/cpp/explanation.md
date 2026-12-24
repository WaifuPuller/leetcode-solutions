# Coin Change — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the fewest coins needed for an amount.

## Follow the approach

Build the minimum coin count for each amount from smaller amounts.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int n = amount`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `int f[n + 1];`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `memset(f, 0x3f, sizeof(f));`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `f[0] = 0`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int x : coins) `. Each iteration updates the loop variables. |
| 13 | Repeats the enclosed steps using `(int j = x; j <= n; ++j) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `f[j] = min(f[j], f[j - x] + 1)`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `f[n] > n ? -1 : f[n]`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0322.Coin%20Change/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Let the table entry for each amount hold the fewest coins needed. Amount zero needs zero coins.
2. For each coin, consider every amount at least as large as that coin. Compare the existing answer with one plus the answer for the remaining amount.
3. Return -1 when the target entry is still unreachable.

**Example.** For coins [1,3,4] and amount 6, two 3s are optimal.
