# Simplify Path — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Simplify an absolute Unix path.

## Follow the approach

Split on slashes and use a stack for directory names and parent steps.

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
| 18 | Defines the function `simplifyPath` and names the values it receives. |
| 19 | Stores or updates a value with `stk = []`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `s in path.split('/')`. Each iteration updates the loop variables. |
| 21 | Checks `not s or s == '.'`. The following branch runs only when this test is true. |
| 22 | Skips to the next loop iteration. |
| 23 | Checks `s == '..'`. The following branch runs only when this test is true. |
| 24 | Checks `stk`. The following branch runs only when this test is true. |
| 25 | Evaluates or continues `stk.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Runs the alternative branch when the preceding condition was false. |
| 27 | Evaluates or continues `stk.append(s)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Ends this function and gives back `'/' + '/'.join(stk)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0071.Simplify%20Path/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
