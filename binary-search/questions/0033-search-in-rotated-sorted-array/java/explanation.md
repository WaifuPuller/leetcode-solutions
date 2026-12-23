# Search in Rotated Sorted Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = nums.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int left = 0, right = n - 1`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 9 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(nums[0] <= nums[mid]) `. The following branch runs only when this test is true. |
| 11 | Checks `(nums[0] <= target && target <= nums[mid]) `. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Checks `(nums[mid] < target && target <= nums[n - 1]) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Ends this function and gives back `nums[left] == target ? left : -1`. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0033.Search%20in%20Rotated%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The array is sorted and then rotated, so one side of the middle is always in sorted order.
2. Compare the first value with the middle value to determine which side contains the rotation.
3. Check whether the target lies in the sorted side. Keep that side if it can contain the target, otherwise search the other side.

**Example.** For [4, 5, 6, 0, 1, 2] and target 1, the sorted right portion contains the target.
