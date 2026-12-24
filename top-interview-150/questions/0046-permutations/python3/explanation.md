# Permutations — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

List all permutations of distinct numbers.

## Follow the approach

Choose an unused value for each position and undo the choice afterward.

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
| 18 | Defines the function `permute` and names the values it receives. |
| 19 | Defines the function `dfs` and names the values it receives. |
| 20 | Checks `i >= n`. The following branch runs only when this test is true. |
| 21 | Evaluates or continues `ans.append(t[:])`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Ends this function and gives back `no value`. |
| 23 | Repeats the enclosed steps using `j, x in enumerate(nums)`. Each iteration updates the loop variables. |
| 24 | Checks `not vis[j]`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `vis[j] = True`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `t[i] = x`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `dfs(i + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `vis[j] = False`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `vis = [False] * n`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `t = [0] * n`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `dfs(0)`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0046.Permutations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track which input positions have already been used in the current permutation.
2. Choose an unused position for the next output slot and recursively fill the remaining slots.
3. When every slot is filled, save a copy. Mark the chosen position unused when backtracking.

**Example.** For [1,2], the outputs are [1,2] and [2,1].
