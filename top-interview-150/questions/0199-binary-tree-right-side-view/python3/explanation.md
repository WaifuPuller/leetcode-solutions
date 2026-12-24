# Binary Tree Right Side View — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Return the tree's right-side view.

## Follow the approach

Process one level at a time and record its last node.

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
| 17 | A comment for the reader. The program does not execute it. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | A comment for the reader. The program does not execute it. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | A comment for the reader. The program does not execute it. |
| 23 | Defines a type that groups related data and operations. |
| 24 | Defines the function `rightSideView` and names the values it receives. |
| 25 | Defines the function `dfs` and names the values it receives. |
| 26 | Checks `root is None`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `no value`. |
| 28 | Checks `len(ans) == depth`. The following branch runs only when this test is true. |
| 29 | Evaluates or continues `ans.append(root.val)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `dfs(root.right, depth + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Evaluates or continues `dfs(root.left, depth + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `dfs(root, 0)`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0199.Binary%20Tree%20Right%20Side%20View/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Visit the right child before the left child, carrying the current depth.
2. The first node reached at each depth is the rightmost visible node at that depth. Append its value when the answer length equals the depth.
3. Continue down both sides so deeper nodes on the left are included when no right-side node reaches that level.

**Example.** For [1,2,3,null,5,null,4], the visible values are [1,3,4].
