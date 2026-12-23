# Number of Subsequences That Satisfy the Given Sum Condition — python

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
| 20 | Defines the function `numSubseq` and names the values it receives. |
| 21 | Stores or updates a value with `mod = 10 ** 9 + 7`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `nums.sort()`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `f = [1] + [0] * n`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `i in range(1, n + 1)`. Each iteration updates the loop variables. |
| 26 | Stores or updates a value with `f[i] = f[i - 1] * 2 % mod`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps using `i, x in enumerate(nums)`. Each iteration updates the loop variables. |
| 29 | Checks `x * 2 > target`. The following branch runs only when this test is true. |
| 30 | Stops the nearest loop. |
| 31 | Stores or updates a value with `j = bisect_right(nums, target - x, i + 1) - 1`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `ans = (ans + f[j - i]) % mod`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1400-1499/1498.Number%20of%20Subsequences%20That%20Satisfy%20the%20Given%20Sum%20Condition/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
