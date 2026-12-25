# Construct Quad Tree — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Build a quad tree from a binary grid.

## Follow the approach

Return a leaf for a uniform square; otherwise split it into four quadrants.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 6 | A comment for the reader. The program does not execute it. |
| 7 | Defines a type that groups related data and operations. |
| 8 | Sets the visibility of the members that follow. |
| 9 | Evaluates or continues `bool val;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `bool isLeaf;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `Node* topLeft;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `Node* topRight;`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `Node* bottomLeft;`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `Node* bottomRight;`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Evaluates or continues `Node() {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Stores or updates a value with `val = false`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `isLeaf = false`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `topLeft = NULL`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `topRight = NULL`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `bottomLeft = NULL`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `bottomRight = NULL`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 25 | Evaluates or continues `Node(bool _val, bool _isLeaf) {`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `isLeaf = _isLeaf`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `topLeft = NULL`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `topRight = NULL`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `bottomLeft = NULL`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `bottomRight = NULL`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 34 | Evaluates or continues `Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `isLeaf = _isLeaf`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `topLeft = _topLeft`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `topRight = _topRight`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `bottomLeft = _bottomLeft`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `bottomRight = _bottomRight`. The expression on the right is evaluated before assignment. |
| 41 | Marks the boundary of a code block. |
| 42 | Marks the boundary of a code block. |
| 43 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Defines a type that groups related data and operations. |
| 46 | Sets the visibility of the members that follow. |
| 47 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 48 | Ends this function and gives back `dfs(0, 0, grid.size() - 1, grid[0].size() - 1, grid)`. |
| 49 | Marks the boundary of a code block. |
| 51 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 52 | Stores or updates a value with `int zero = 0, one = 0`. The expression on the right is evaluated before assignment. |
| 53 | Repeats the enclosed steps using `(int i = a; i <= c; ++i) `. Each iteration updates the loop variables. |
| 54 | Repeats the enclosed steps using `(int j = b; j <= d; ++j) `. Each iteration updates the loop variables. |
| 55 | Checks `(grid[i][j])`. The following branch runs only when this test is true. |
| 56 | Stores or updates a value with `one = 1`. The expression on the right is evaluated before assignment. |
| 57 | Runs the alternative branch when the preceding condition was false. |
| 58 | Stores or updates a value with `zero = 1`. The expression on the right is evaluated before assignment. |
| 59 | Marks the boundary of a code block. |
| 60 | Marks the boundary of a code block. |
| 61 | Stores or updates a value with `bool isLeaf = zero + one == 1`. The expression on the right is evaluated before assignment. |
| 62 | Stores or updates a value with `bool val = isLeaf && one`. The expression on the right is evaluated before assignment. |
| 63 | Stores or updates a value with `Node* node = new Node(val, isLeaf)`. The expression on the right is evaluated before assignment. |
| 64 | Checks `(isLeaf) return node;`. The following branch runs only when this test is true. |
| 65 | Stores or updates a value with `node->topLeft = dfs(a, b, (a + c) / 2, (b + d) / 2, grid)`. The expression on the right is evaluated before assignment. |
| 66 | Stores or updates a value with `node->topRight = dfs(a, (b + d) / 2 + 1, (a + c) / 2, d, grid)`. The expression on the right is evaluated before assignment. |
| 67 | Stores or updates a value with `node->bottomLeft = dfs((a + c) / 2 + 1, b, c, (b + d) / 2, grid)`. The expression on the right is evaluated before assignment. |
| 68 | Stores or updates a value with `node->bottomRight = dfs((a + c) / 2 + 1, (b + d) / 2 + 1, c, d, grid)`. The expression on the right is evaluated before assignment. |
| 69 | Ends this function and gives back `node`. |
| 70 | Marks the boundary of a code block. |
| 71 | Marks the boundary of a code block. |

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
