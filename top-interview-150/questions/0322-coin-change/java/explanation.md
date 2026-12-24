# Coin Change — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the fewest coins needed for an amount.

## Follow the approach

Build the minimum coin count for each amount from smaller amounts.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `final int inf = 1 << 30`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int n = amount`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int[] f = new int[n + 1]`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `Arrays.fill(f, inf);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `f[0] = 0`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int x : coins) `. Each iteration updates the loop variables. |
| 12 | Repeats the enclosed steps using `(int j = x; j <= n; ++j) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `f[j] = Math.min(f[j], f[j - x] + 1)`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `f[n] >= inf ? -1 : f[n]`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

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
