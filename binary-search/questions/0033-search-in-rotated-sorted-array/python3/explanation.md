# Search in Rotated Sorted Array — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Search a rotated sorted array.

## Follow the approach

Identify the sorted half and keep the half that can contain the target.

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
| 18 | Defines the function `search` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `left, right = 0, n - 1`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps while `left < right` remains true. |
| 22 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 23 | Checks `nums[0] <= nums[mid]`. The following branch runs only when this test is true. |
| 24 | Checks `nums[0] <= target <= nums[mid]`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 26 | Runs the alternative branch when the preceding condition was false. |
| 27 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 28 | Runs the alternative branch when the preceding condition was false. |
| 29 | Checks `nums[mid] < target <= nums[n - 1]`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 31 | Runs the alternative branch when the preceding condition was false. |
| 32 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `left if nums[left] == target else -1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0033.Search%20in%20Rotated%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The array is sorted and then rotated, so one side of the middle is always in sorted order.
2. Compare the first value with the middle value to determine which side contains the rotation.
3. Check whether the target lies in the sorted side. Keep that side if it can contain the target, otherwise search the other side.

**Example.** For [4, 5, 6, 0, 1, 2] and target 1, the sorted right portion contains the target.
