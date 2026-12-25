# Evaluate Division — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Evaluate ratios between variables.

## Follow the approach

Build a weighted graph and multiply edge ratios along a connecting path.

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
| 14 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 16 | Makes names from a library or namespace available to the solution. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `calcEquation` and names the values it receives. |
| 22 | Defines the function `find` and names the values it receives. |
| 23 | Checks `p[x] != x`. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `origin = p[x]`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `p[x] = find(p[x])`. The expression on the right is evaluated before assignment. |
| 26 | Updates a value in place using `w[x] *= w[origin]`. |
| 27 | Ends this function and gives back `p[x]`. |
| 28 | Stores or updates a value with `w = defaultdict(lambda: 1)`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `p = defaultdict()`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `a, b in equations`. Each iteration updates the loop variables. |
| 31 | Stores or updates a value with `p[a], p[b] = (a, b)`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps using `i, v in enumerate(values)`. Each iteration updates the loop variables. |
| 33 | Stores or updates a value with `a, b = equations[i]`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `pa, pb = (find(a), find(b))`. The expression on the right is evaluated before assignment. |
| 35 | Checks `pa == pb`. The following branch runs only when this test is true. |
| 36 | Skips to the next loop iteration. |
| 37 | Stores or updates a value with `p[pa] = pb`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `w[pa] = truediv(w[b] * v, w[a])`. The expression on the right is evaluated before assignment. |
| 39 | Ends this function and gives back `[-1 if c not in p or d not in p or find(c) != find(d) else truediv(w[c], w[d]) for c, d in queries]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0399.Evaluate%20Division/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Represent each variable by a parent and a weight relating it to its parent.
2. Find and compress parent paths while multiplying weights. Merge the roots of variables in each known equation using the given ratio.
3. For a query, return -1 if either variable is unknown or their roots differ. Otherwise divide their weights.

**Example.** If a/b = 2 and b/c = 3, then a/c = 6.
