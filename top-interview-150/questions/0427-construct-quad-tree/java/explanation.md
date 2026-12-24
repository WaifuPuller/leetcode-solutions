# Construct Quad Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | Defines a type that groups related data and operations. |
| 7 | Evaluates or continues `public boolean val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `public boolean isLeaf;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `public Node topLeft;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `public Node topRight;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `public Node bottomLeft;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `public Node bottomRight;`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `this.val = false`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `this.isLeaf = false`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `this.topLeft = null`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `this.topRight = null`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `this.bottomLeft = null`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `this.bottomRight = null`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `this.val = val`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `this.isLeaf = isLeaf`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `this.topLeft = null`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `this.topRight = null`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `this.bottomLeft = null`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `this.bottomRight = null`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 33 | Evaluates or continues `public Node(boolean val, boolean isLeaf, Node topLeft, Node topRight, Node bottomLeft, Node`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Stores or updates a value with `bottomRight) { this.val = val; this.isLeaf = isLeaf; this.topLeft = topLeft; this.topRight =`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `topRight; this.bottomLeft = bottomLeft; this.bottomRight = bottomRight`. The expression on the right is evaluated before assignment. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |
| 38 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Defines a type that groups related data and operations. |
| 41 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 42 | Ends this function and gives back `dfs(0, 0, grid.length - 1, grid[0].length - 1, grid)`. |
| 43 | Marks the boundary of a code block. |
| 45 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 46 | Stores or updates a value with `int zero = 0, one = 0`. The expression on the right is evaluated before assignment. |
| 47 | Repeats the enclosed steps using `(int i = a; i <= c; ++i) `. Each iteration updates the loop variables. |
| 48 | Repeats the enclosed steps using `(int j = b; j <= d; ++j) `. Each iteration updates the loop variables. |
| 49 | Checks `(grid[i][j] == 0) `. The following branch runs only when this test is true. |
| 50 | Stores or updates a value with `zero = 1`. The expression on the right is evaluated before assignment. |
| 51 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 52 | Stores or updates a value with `one = 1`. The expression on the right is evaluated before assignment. |
| 53 | Marks the boundary of a code block. |
| 54 | Marks the boundary of a code block. |
| 55 | Marks the boundary of a code block. |
| 56 | Stores or updates a value with `boolean isLeaf = zero + one == 1`. The expression on the right is evaluated before assignment. |
| 57 | Stores or updates a value with `boolean val = isLeaf && one == 1`. The expression on the right is evaluated before assignment. |
| 58 | Stores or updates a value with `Node node = new Node(val, isLeaf)`. The expression on the right is evaluated before assignment. |
| 59 | Checks `(isLeaf) `. The following branch runs only when this test is true. |
| 60 | Ends this function and gives back `node`. |
| 61 | Marks the boundary of a code block. |
| 62 | Stores or updates a value with `node.topLeft = dfs(a, b, (a + c) / 2, (b + d) / 2, grid)`. The expression on the right is evaluated before assignment. |
| 63 | Stores or updates a value with `node.topRight = dfs(a, (b + d) / 2 + 1, (a + c) / 2, d, grid)`. The expression on the right is evaluated before assignment. |
| 64 | Stores or updates a value with `node.bottomLeft = dfs((a + c) / 2 + 1, b, c, (b + d) / 2, grid)`. The expression on the right is evaluated before assignment. |
| 65 | Stores or updates a value with `node.bottomRight = dfs((a + c) / 2 + 1, (b + d) / 2 + 1, c, d, grid)`. The expression on the right is evaluated before assignment. |
| 66 | Ends this function and gives back `node`. |
| 67 | Marks the boundary of a code block. |
| 68 | Marks the boundary of a code block. |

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
