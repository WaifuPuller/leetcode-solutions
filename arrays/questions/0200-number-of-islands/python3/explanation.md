# Number of Islands — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count islands in a grid.

## Follow the approach

Flood-fill each unvisited land region and count how many fills start.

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
| 18 | Defines the function `numIslands` and names the values it receives. |
| 19 | Checks `not grid or not grid[0]`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `0`. |
| 21 | Stores or updates a value with `rows, cols = len(grid), len(grid[0])`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `count = 0`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `r in range(rows)`. Each iteration updates the loop variables. |
| 24 | Repeats the enclosed steps using `c in range(cols)`. Each iteration updates the loop variables. |
| 25 | Checks `grid[r][c] != '1'`. The following branch runs only when this test is true. |
| 26 | Skips to the next loop iteration. |
| 27 | Updates a value in place using `count += 1`. |
| 28 | Stores or updates a value with `grid[r][c] = '0'`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `stack = [(r, c)]`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps while `stack` remains true. |
| 31 | Stores or updates a value with `x, y = stack.pop()`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps using `nx, ny in ((x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1))`. Each iteration updates the loop variables. |
| 33 | Checks `0 <= nx < rows and 0 <= ny < cols and grid[nx][ny] == '1'`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `grid[nx][ny] = '0'`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `stack.append((nx, ny))`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Ends this function and gives back `count`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0200.Number%20of%20Islands/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Scan each grid cell and start a new island count whenever unvisited land is found.
2. Mark the land as water and use a stack to visit its horizontal and vertical neighbors.
3. Mark each neighbor when adding it to the stack so the same land cannot be counted twice.

**Example.** A row [1,1,0,1] contains two islands.
