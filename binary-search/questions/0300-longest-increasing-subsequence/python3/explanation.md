# Longest Increasing Subsequence — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the length of the longest increasing subsequence.

## Follow the approach

Maintain the smallest possible ending value for each subsequence length.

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
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.n = n`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.c = [0] * (n + 1)`. The expression on the right is evaluated before assignment. |
| 22 | Defines the function `update` and names the values it receives. |
| 23 | Repeats the enclosed steps while `x <= self.n` remains true. |
| 24 | Stores or updates a value with `self.c[x] = max(self.c[x], v)`. The expression on the right is evaluated before assignment. |
| 25 | Updates a value in place using `x += x & -x`. |
| 27 | Defines the function `query` and names the values it receives. |
| 28 | Stores or updates a value with `mx = 0`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps while `x` remains true. |
| 30 | Stores or updates a value with `mx = max(mx, self.c[x])`. The expression on the right is evaluated before assignment. |
| 31 | Updates a value in place using `x -= x & -x`. |
| 32 | Ends this function and gives back `mx`. |
| 35 | Defines a type that groups related data and operations. |
| 36 | Defines the function `lengthOfLIS` and names the values it receives. |
| 37 | Stores or updates a value with `s = sorted(set(nums))`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `m = len(s)`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `tree = BinaryIndexedTree(m)`. The expression on the right is evaluated before assignment. |
| 40 | Repeats the enclosed steps using `x in nums`. Each iteration updates the loop variables. |
| 41 | Stores or updates a value with `x = bisect_left(s, x) + 1`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `t = tree.query(x - 1) + 1`. The expression on the right is evaluated before assignment. |
| 43 | Evaluates or continues `tree.update(x, t)`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Ends this function and gives back `tree.query(m)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0300.Longest%20Increasing%20Subsequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the distinct values to give each one a rank starting at 1.
2. For each original number, query the maximum subsequence length among smaller ranks, then add 1.
3. Store that length at the number's rank in a binary indexed tree. The tree keeps prefix maxima and supports fast updates.

**Example.** For [3, 1, 2], the best length ending at 2 is 2. Equal values do not extend a strictly increasing subsequence.
