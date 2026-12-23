# Zigzag Conversion — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Checks `(numRows == 1) `. The following branch runs only when this test is true. |
| 7 | Ends this function and gives back `s`. |
| 8 | Marks the boundary of a code block. |
| 9 | Stores or updates a value with `StringBuilder[] g = new StringBuilder[numRows]`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `Arrays.setAll(g, k -> new StringBuilder());`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int i = 0, k = -1`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(char c : s.toCharArray()) `. Each iteration updates the loop variables. |
| 13 | Evaluates or continues `g[i].append(c);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Checks `(i == 0 \\|\\| i == numRows - 1) `. The following branch runs only when this test is true. |
| 15 | Stores or updates a value with `k = -k`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Updates a value in place using `i += k`. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `String.join("", g)`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0006.Zigzag%20Conversion/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
