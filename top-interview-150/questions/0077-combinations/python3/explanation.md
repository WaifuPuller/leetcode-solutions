# Combinations — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

List all k-element combinations from 1 through n.

## Follow the approach

Choose increasing numbers recursively and backtrack after each choice.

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
| 18 | Defines the function `combine` and names the values it receives. |
| 19 | Defines the function `dfs` and names the values it receives. |
| 20 | Checks `len(t) == k`. The following branch runs only when this test is true. |
| 21 | Evaluates or continues `ans.append(t[:])`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Ends this function and gives back `no value`. |
| 23 | Checks `i > n`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `no value`. |
| 25 | Repeats the enclosed steps using `j in range(i, n + 1)`. Each iteration updates the loop variables. |
| 26 | Evaluates or continues `t.append(j)`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `dfs(j + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `t.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `t = []`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `dfs(1)`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0077.Combinations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Build a list of selected numbers in increasing order.
2. From the next available number, try each choice through n and recurse with a larger starting number.
3. Save a copy when k numbers are selected, then undo the last choice.

**Example.** For n = 3 and k = 2, the combinations are [1,2], [1,3] and [2,3].
