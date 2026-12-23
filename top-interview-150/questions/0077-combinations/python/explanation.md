# Combinations — python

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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `combine` and names the values it receives. |
| 22 | Defines the function `dfs` and names the values it receives. |
| 23 | Checks `len(t) == k`. The following branch runs only when this test is true. |
| 24 | Evaluates or continues `ans.append(t[:])`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Ends this function and gives back `no value`. |
| 26 | Checks `i > n`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `no value`. |
| 28 | Repeats the enclosed steps using `j in range(i, n + 1)`. Each iteration updates the loop variables. |
| 29 | Evaluates or continues `t.append(j)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `dfs(j + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Evaluates or continues `t.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `t = []`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `dfs(1)`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0077.Combinations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
