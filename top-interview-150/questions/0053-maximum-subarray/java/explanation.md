# Maximum Subarray — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Ends this function and gives back `maxSub(nums, 0, nums.length - 1)`. |
| 7 | Marks the boundary of a code block. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Checks `(left == right) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `nums[left]`. |
| 12 | Marks the boundary of a code block. |
| 13 | Stores or updates a value with `int mid = (left + right) >>> 1`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `int lsum = maxSub(nums, left, mid)`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `int rsum = maxSub(nums, mid + 1, right)`. The expression on the right is evaluated before assignment. |
| 16 | Ends this function and gives back `Math.max(Math.max(lsum, rsum), crossMaxSub(nums, left, mid, right))`. |
| 17 | Marks the boundary of a code block. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Stores or updates a value with `int lsum = 0, rsum = 0`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `int lmx = Integer.MIN_VALUE, rmx = Integer.MIN_VALUE`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `(int i = mid; i >= left; --i) `. Each iteration updates the loop variables. |
| 23 | Updates a value in place using `lsum += nums[i]`. |
| 24 | Stores or updates a value with `lmx = Math.max(lmx, lsum)`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Repeats the enclosed steps using `(int i = mid + 1; i <= right; ++i) `. Each iteration updates the loop variables. |
| 27 | Updates a value in place using `rsum += nums[i]`. |
| 28 | Stores or updates a value with `rmx = Math.max(rmx, rsum)`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `lmx + rmx`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0053.Maximum%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
