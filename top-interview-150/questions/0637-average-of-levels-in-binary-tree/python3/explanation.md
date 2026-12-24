# Average of Levels in Binary Tree — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Average values at each tree level.

## Follow the approach

Sum the nodes of each breadth-first level and divide by its size.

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
| 24 | Defines the function `averageOfLevels` and names the values it receives. |
| 25 | Defines the function `dfs` and names the values it receives. |
| 26 | Checks `root is None`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `no value`. |
| 28 | Checks `len(s) == i`. The following branch runs only when this test is true. |
| 29 | Evaluates or continues `s.append([root.val, 1])`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Runs the alternative branch when the preceding condition was false. |
| 31 | Updates a value in place using `s[i][0] += root.val`. |
| 32 | Updates a value in place using `s[i][1] += 1`. |
| 33 | Evaluates or continues `dfs(root.left, i + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Evaluates or continues `dfs(root.right, i + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Stores or updates a value with `s = []`. The expression on the right is evaluated before assignment. |
| 37 | Evaluates or continues `dfs(root, 0)`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Ends this function and gives back `[a / b for a, b in s]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0637.Average%20of%20Levels%20in%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track a sum and a node count for each depth.
2. Visit each node and add its value to the sum for its depth, increasing the count by one.
3. Divide each depth's sum by its count to produce the averages.

**Example.** For levels [3], [9,20], [15,7], the averages are 3, 14.5 and 11.
