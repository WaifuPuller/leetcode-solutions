# Search a 2D Matrix — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find a target in a sorted matrix.

## Follow the approach

Treat the matrix as a flattened sorted array and binary-search its indices.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = matrix.length, n = matrix[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = m - 1, j = 0; i >= 0 && j < n;) `. Each iteration updates the loop variables. |
| 8 | Checks `(matrix[i][j] == target) `. The following branch runs only when this test is true. |
| 9 | Ends this function and gives back `true`. |
| 10 | Marks the boundary of a code block. |
| 11 | Checks `(matrix[i][j] > target) `. The following branch runs only when this test is true. |
| 12 | A comment for the reader. The program does not execute it. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Updates a value in place using `++j`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `false`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0074.Search%20a%202D%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
