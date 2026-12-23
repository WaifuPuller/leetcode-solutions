# Count Negative Numbers in a Sorted Matrix — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count negative values in a sorted matrix.

## Follow the approach

Find the first negative in each row and count the remaining cells.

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
| 18 | Defines the function `countNegatives` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(grid), len(grid[0])`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `i, j = m - 1, 0`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `i >= 0 and j < n` remains true. |
| 23 | Checks `grid[i][j] >= 0`. The following branch runs only when this test is true. |
| 24 | Updates a value in place using `j += 1`. |
| 25 | Runs the alternative branch when the preceding condition was false. |
| 26 | Updates a value in place using `ans += n - j`. |
| 27 | Updates a value in place using `i -= 1`. |
| 28 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1300-1399/1351.Count%20Negative%20Numbers%20in%20a%20Sorted%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Start at the bottom-left cell of the matrix.
2. If the cell is nonnegative, move right because every cell above it in that column is also nonnegative.
3. If it is negative, every cell to its right in that row is negative. Add that count and move up.

**Example.** For [[2, 0, -1], [-1, -2, -3]], count three in the bottom row and one in the top row.
