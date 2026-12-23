# 3Sum — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find unique triples that sum to zero.

## Follow the approach

Sort, fix one number and use two pointers for the other two.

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
| 20 | Defines the function `threeSum` and names the values it receives. |
| 21 | Evaluates or continues `nums.sort()`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i in range(n - 2)`. Each iteration updates the loop variables. |
| 25 | Checks `nums[i] > 0`. The following branch runs only when this test is true. |
| 26 | Stops the nearest loop. |
| 27 | Checks `i and nums[i] == nums[i - 1]`. The following branch runs only when this test is true. |
| 28 | Skips to the next loop iteration. |
| 29 | Stores or updates a value with `j, k = (i + 1, n - 1)`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps while `j < k` remains true. |
| 31 | Stores or updates a value with `x = nums[i] + nums[j] + nums[k]`. The expression on the right is evaluated before assignment. |
| 32 | Checks `x < 0`. The following branch runs only when this test is true. |
| 33 | Updates a value in place using `j += 1`. |
| 34 | Checks `x > 0`. The following branch runs only when this test is true. |
| 35 | Updates a value in place using `k -= 1`. |
| 36 | Runs the alternative branch when the preceding condition was false. |
| 37 | Evaluates or continues `ans.append([nums[i], nums[j], nums[k]])`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Stores or updates a value with `j, k = (j + 1, k - 1)`. The expression on the right is evaluated before assignment. |
| 39 | Repeats the enclosed steps while `j < k and nums[j] == nums[j - 1]` remains true. |
| 40 | Updates a value in place using `j += 1`. |
| 41 | Repeats the enclosed steps while `j < k and nums[k] == nums[k + 1]` remains true. |
| 42 | Updates a value in place using `k -= 1`. |
| 43 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0015.3Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
