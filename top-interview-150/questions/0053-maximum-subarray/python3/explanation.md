# Maximum Subarray — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the maximum sum of a contiguous subarray.

## Follow the approach

Track the best sum ending here and restart when extending is worse.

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
| 18 | Defines the function `maxSubArray` and names the values it receives. |
| 19 | Defines the function `crossMaxSub` and names the values it receives. |
| 20 | Stores or updates a value with `lsum = rsum = 0`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `lmx = rmx = -inf`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(mid, left - 1, -1)`. Each iteration updates the loop variables. |
| 23 | Updates a value in place using `lsum += nums[i]`. |
| 24 | Stores or updates a value with `lmx = max(lmx, lsum)`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `i in range(mid + 1, right + 1)`. Each iteration updates the loop variables. |
| 26 | Updates a value in place using `rsum += nums[i]`. |
| 27 | Stores or updates a value with `rmx = max(rmx, rsum)`. The expression on the right is evaluated before assignment. |
| 28 | Ends this function and gives back `lmx + rmx`. |
| 30 | Defines the function `maxSub` and names the values it receives. |
| 31 | Checks `left == right`. The following branch runs only when this test is true. |
| 32 | Ends this function and gives back `nums[left]`. |
| 33 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `lsum = maxSub(nums, left, mid)`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `rsum = maxSub(nums, mid + 1, right)`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `csum = crossMaxSub(nums, left, mid, right)`. The expression on the right is evaluated before assignment. |
| 37 | Ends this function and gives back `max(lsum, rsum, csum)`. |
| 39 | Stores or updates a value with `left, right = 0, len(nums) - 1`. The expression on the right is evaluated before assignment. |
| 40 | Ends this function and gives back `maxSub(nums, left, right)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0053.Maximum%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Split the array into left and right halves and find the best subarray in each.
2. Also find the best suffix ending at the middle and the best prefix starting immediately after it.
3. Add those two values for the best crossing subarray. Return the largest of the left, right and crossing answers.

**Example.** For [-2,1,-3,4,-1,2,1,-5,4], the best subarray [4,-1,2,1] sums to 6.
