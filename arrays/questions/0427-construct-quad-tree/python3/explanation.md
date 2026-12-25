# Construct Quad Tree — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Build a quad tree from a binary grid.

## Follow the approach

Return a leaf for a uniform square; otherwise split it into four quadrants.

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
| 17 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | Defines a type that groups related data and operations. |
| 20 | Defines the function `__init__` and names the values it receives. |
| 21 | Stores or updates a value with `self.val = val`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `self.isLeaf = isLeaf`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `self.topLeft = topLeft`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `self.topRight = topRight`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `self.bottomLeft = bottomLeft`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `self.bottomRight = bottomRight`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Defines a type that groups related data and operations. |
| 31 | Defines the function `construct` and names the values it receives. |
| 32 | Defines the function `dfs` and names the values it receives. |
| 33 | Stores or updates a value with `zero = one = 0`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `i in range(a, c + 1)`. Each iteration updates the loop variables. |
| 35 | Repeats the enclosed steps using `j in range(b, d + 1)`. Each iteration updates the loop variables. |
| 36 | Checks `grid[i][j] == 0`. The following branch runs only when this test is true. |
| 37 | Stores or updates a value with `zero = 1`. The expression on the right is evaluated before assignment. |
| 38 | Runs the alternative branch when the preceding condition was false. |
| 39 | Stores or updates a value with `one = 1`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `isLeaf = zero + one == 1`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `val = isLeaf and one`. The expression on the right is evaluated before assignment. |
| 42 | Checks `isLeaf`. The following branch runs only when this test is true. |
| 43 | Ends this function and gives back `Node(grid[a][b], True)`. |
| 44 | Stores or updates a value with `topLeft = dfs(a, b, (a + c) // 2, (b + d) // 2)`. The expression on the right is evaluated before assignment. |
| 45 | Stores or updates a value with `topRight = dfs(a, (b + d) // 2 + 1, (a + c) // 2, d)`. The expression on the right is evaluated before assignment. |
| 46 | Stores or updates a value with `bottomLeft = dfs((a + c) // 2 + 1, b, c, (b + d) // 2)`. The expression on the right is evaluated before assignment. |
| 47 | Stores or updates a value with `bottomRight = dfs((a + c) // 2 + 1, (b + d) // 2 + 1, c, d)`. The expression on the right is evaluated before assignment. |
| 48 | Ends this function and gives back `Node(val, isLeaf, topLeft, topRight, bottomLeft, bottomRight)`. |
| 50 | Ends this function and gives back `dfs(0, 0, len(grid) - 1, len(grid[0]) - 1)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0427.Construct%20Quad%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Check whether every cell in the current square has the same value.
2. If all values match, return a leaf node containing that value.
3. Otherwise split the square into four equal quadrants, construct their nodes recursively and attach them to an internal node.

**Example.** A 2 by 2 grid with three 1s and one 0 becomes an internal node with four leaves.
