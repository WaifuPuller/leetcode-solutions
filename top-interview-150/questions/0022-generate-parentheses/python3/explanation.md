# Generate Parentheses — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Generate balanced parentheses.

## Follow the approach

Add an opening parenthesis while available and close only when an opening is unmatched.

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
| 18 | Defines the function `generateParenthesis` and names the values it receives. |
| 19 | Defines the function `dfs` and names the values it receives. |
| 20 | Checks `l > n or r > n or l < r`. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `no value`. |
| 22 | Checks `l == n and r == n`. The following branch runs only when this test is true. |
| 23 | Evaluates or continues `ans.append(t)`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Ends this function and gives back `no value`. |
| 25 | Evaluates or continues `dfs(l + 1, r, t + "(")`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `dfs(l, r + 1, t + ")")`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `dfs(0, 0, "")`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0022.Generate%20Parentheses/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track how many opening and closing parentheses have been added.
2. Add an opening parenthesis only if fewer than n have been used. Add a closing one only if it will not outnumber openings.
3. Save the string when both counts reach n. Discard invalid branches.

**Example.** For n = 2, the strings are (()) and ()().
