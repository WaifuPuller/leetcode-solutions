# Letter Combinations of a Phone Number — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Generate keypad letter combinations.

## Follow the approach

Build one character choice at a time using backtracking.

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
| 18 | Defines the function `letterCombinations` and names the values it receives. |
| 19 | Defines the function `dfs` and names the values it receives. |
| 20 | Checks `i >= len(digits)`. The following branch runs only when this test is true. |
| 21 | Evaluates or continues `ans.append("".join(t))`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Ends this function and gives back `no value`. |
| 23 | Repeats the enclosed steps using `c in d[int(digits[i]) - 2]`. Each iteration updates the loop variables. |
| 24 | Evaluates or continues `t.append(c)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `dfs(i + 1)`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `t.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Checks `not digits`. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `[]`. |
| 30 | Stores or updates a value with `d = ["abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"]`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `t = []`. The expression on the right is evaluated before assignment. |
| 33 | Evaluates or continues `dfs(0)`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0017.Letter%20Combinations%20of%20a%20Phone%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Map each digit from 2 through 9 to its letters.
2. Build a partial string by choosing one letter for the current digit and recursing to the next digit.
3. When all digits are used, save the string. Undo each choice before trying the next letter.

**Example.** For 23, choosing one letter from abc and one from def produces nine strings.
