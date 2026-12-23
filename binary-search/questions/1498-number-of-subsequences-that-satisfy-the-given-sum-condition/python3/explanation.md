# Number of Subsequences That Satisfy the Given Sum Condition — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count subsequences whose minimum plus maximum fits a target.

## Follow the approach

Sort and count choices between valid minimum and maximum endpoints.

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
| 18 | Defines the function `numSubseq` and names the values it receives. |
| 19 | Stores or updates a value with `mod = 10**9 + 7`. The expression on the right is evaluated before assignment. |
| 20 | Evaluates or continues `nums.sort()`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `f = [1] + [0] * n`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `i in range(1, n + 1)`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `f[i] = f[i - 1] * 2 % mod`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `i, x in enumerate(nums)`. Each iteration updates the loop variables. |
| 27 | Checks `x * 2 > target`. The following branch runs only when this test is true. |
| 28 | Stops the nearest loop. |
| 29 | Stores or updates a value with `j = bisect_right(nums, target - x, i + 1) - 1`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `ans = (ans + f[j - i]) % mod`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1400-1499/1498.Number%20of%20Subsequences%20That%20Satisfy%20the%20Given%20Sum%20Condition/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the numbers and choose a value as the smallest member of a subsequence.
2. Find the last position whose value plus the chosen minimum is at most the target.
3. Each number between the minimum and that boundary can be included or skipped. Count the choices with a power of two and take the remainder modulo 1000000007.

**Example.** For [1, 2, 3] and target 4, the choices starting with 1 are [1], [1, 2], [1, 3] and [1, 2, 3].
