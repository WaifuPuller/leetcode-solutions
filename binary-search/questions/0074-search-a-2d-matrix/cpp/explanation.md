# Search a 2D Matrix — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find a target in a sorted matrix.

## Follow the approach

Treat the matrix as a flattened sorted array and binary-search its indices.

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
| 8 | Stores or updates a value with `int m = matrix.size(), n = matrix[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = m - 1, j = 0; i >= 0 && j < n;) `. Each iteration updates the loop variables. |
| 10 | Checks `(matrix[i][j] == target) return true;`. The following branch runs only when this test is true. |
| 11 | Checks `(matrix[i][j] > target)`. The following branch runs only when this test is true. |
| 12 | A comment for the reader. The program does not execute it. |
| 13 | Runs the alternative branch when the preceding condition was false. |
| 14 | Updates a value in place using `++j`. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `false`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0074.Search%20a%202D%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
