# Zigzag Conversion — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Read a zigzag arrangement row by row.

## Follow the approach

Move down and up across rows, appending each character to its row.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `convert` and names the values it receives. |
| 19 | Checks `numRows == 1`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `s`. |
| 21 | Stores or updates a value with `g = [[] for _ in range(numRows)]`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `i, k = 0, -1`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `c in s`. Each iteration updates the loop variables. |
| 24 | Evaluates or continues `g[i].append(c)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Checks `i == 0 or i == numRows - 1`. The following branch runs only when this test is true. |
| 26 | Stores or updates a value with `k = -k`. The expression on the right is evaluated before assignment. |
| 27 | Updates a value in place using `i += k`. |
| 28 | Ends this function and gives back `''.join(chain(*g))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0006.Zigzag%20Conversion/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
