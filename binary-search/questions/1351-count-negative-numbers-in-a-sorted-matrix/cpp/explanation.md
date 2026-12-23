# Count Negative Numbers in a Sorted Matrix — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count negative values in a sorted matrix.

## Follow the approach

Find the first negative in each row and count the remaining cells.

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
| 8 | Stores or updates a value with `int m = grid.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int n = grid[0].size()`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int i = m - 1`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int j = 0`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps while `(i >= 0 && j < n) ` remains true. |
| 14 | Checks `(grid[i][j] >= 0) `. The following branch runs only when this test is true. |
| 15 | Updates a value in place using `j++`. |
| 16 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Updates a value in place using `ans += n - j`. |
| 18 | Updates a value in place using `i--`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `ans`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1300-1399/1351.Count%20Negative%20Numbers%20in%20a%20Sorted%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Start at the bottom-left cell of the matrix.
2. If the cell is nonnegative, move right because every cell above it in that column is also nonnegative.
3. If it is negative, every cell to its right in that row is negative. Add that count and move up.

**Example.** For [[2, 0, -1], [-1, -2, -3]], count three in the bottom row and one in the top row.
