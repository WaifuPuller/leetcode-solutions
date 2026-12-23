# Substring with Concatenation of All Words — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find concatenations of all given equal-length words.

## Follow the approach

Scan in word-sized steps and maintain counts inside a moving window.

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
| 18 | Defines the function `findSubstring` and names the values it receives. |
| 19 | Stores or updates a value with `cnt = Counter(words)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `m, n = len(s), len(words)`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `k = len(words[0])`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `i in range(k)`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `l = r = i`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `cnt1 = Counter()`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `r + k <= m` remains true. |
| 27 | Stores or updates a value with `t = s[r : r + k]`. The expression on the right is evaluated before assignment. |
| 28 | Updates a value in place using `r += k`. |
| 29 | Checks `cnt[t] == 0`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `l = r`. The expression on the right is evaluated before assignment. |
| 31 | Evaluates or continues `cnt1.clear()`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Skips to the next loop iteration. |
| 33 | Updates a value in place using `cnt1[t] += 1`. |
| 34 | Repeats the enclosed steps while `cnt1[t] > cnt[t]` remains true. |
| 35 | Stores or updates a value with `rem = s[l : l + k]`. The expression on the right is evaluated before assignment. |
| 36 | Updates a value in place using `l += k`. |
| 37 | Updates a value in place using `cnt1[rem] -= 1`. |
| 38 | Checks `r - l == n * k`. The following branch runs only when this test is true. |
| 39 | Evaluates or continues `ans.append(l)`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0030.Substring%20with%20Concatenation%20of%20All%20Words/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
