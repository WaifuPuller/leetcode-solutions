# Find Minimum in Rotated Sorted Array II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the minimum in a rotated array with duplicates.

## Follow the approach

Compare the middle with the right edge and shrink ambiguous equal boundaries.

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
| 18 | Defines the function `findMin` and names the values it receives. |
| 19 | Stores or updates a value with `l, r = 0, len(nums) - 1`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `l < r` remains true. |
| 21 | Stores or updates a value with `mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `nums[mid] > nums[r]`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 24 | Checks `nums[mid] == nums[r]`. The following branch runs only when this test is true. |
| 25 | Updates a value in place using `r -= 1`. |
| 26 | Runs the alternative branch when the preceding condition was false. |
| 27 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 28 | Ends this function and gives back `nums[l]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0154.Find%20Minimum%20in%20Rotated%20Sorted%20Array%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Compare the middle value with the current rightmost value.
2. If the middle is larger, move left past it. If smaller, keep the middle as a possible minimum.
3. If they are equal, remove only the rightmost position. Duplicates make it unsafe to discard an entire half.

**Example.** For [2, 2, 2, 0, 1], repeated equal values may force several single-position moves.
