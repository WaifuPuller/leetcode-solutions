# Text Justification — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Format words into fully justified lines.

## Follow the approach

Pack words greedily, then distribute spaces from left to right.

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
| 18 | Defines the function `fullJustify` and names the values it receives. |
| 19 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `i, n = 0, len(words)`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps while `i < n` remains true. |
| 22 | Stores or updates a value with `t = []`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `cnt = len(words[i])`. The expression on the right is evaluated before assignment. |
| 24 | Evaluates or continues `t.append(words[i])`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Updates a value in place using `i += 1`. |
| 26 | Repeats the enclosed steps while `i < n and cnt + 1 + len(words[i]) <= maxWidth` remains true. |
| 27 | Updates a value in place using `cnt += 1 + len(words[i])`. |
| 28 | Evaluates or continues `t.append(words[i])`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Updates a value in place using `i += 1`. |
| 30 | Checks `i == n or len(t) == 1`. The following branch runs only when this test is true. |
| 31 | Stores or updates a value with `left = ' '.join(t)`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `right = ' ' * (maxWidth - len(left))`. The expression on the right is evaluated before assignment. |
| 33 | Evaluates or continues `ans.append(left + right)`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Skips to the next loop iteration. |
| 35 | Stores or updates a value with `space_width = maxWidth - (cnt - len(t) + 1)`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `w, m = divmod(space_width, len(t) - 1)`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `row = []`. The expression on the right is evaluated before assignment. |
| 38 | Repeats the enclosed steps using `j, s in enumerate(t[:-1])`. Each iteration updates the loop variables. |
| 39 | Evaluates or continues `row.append(s)`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Evaluates or continues `row.append(' ' * (w + (1 if j < m else 0)))`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Evaluates or continues `row.append(t[-1])`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Evaluates or continues `ans.append(''.join(row))`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0068.Text%20Justification/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
