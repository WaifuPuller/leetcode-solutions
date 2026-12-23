# Search in Rotated Sorted Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Search a rotated sorted array.

## Follow the approach

Identify the sorted half and keep the half that can contain the target.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int n = nums.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int left = 0, right = n - 1`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 11 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(nums[0] <= nums[mid]) `. The following branch runs only when this test is true. |
| 13 | Checks `(nums[0] <= target && target <= nums[mid])`. The following branch runs only when this test is true. |
| 14 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 15 | Runs the alternative branch when the preceding condition was false. |
| 16 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 17 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Checks `(nums[mid] < target && target <= nums[n - 1])`. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 20 | Runs the alternative branch when the preceding condition was false. |
| 21 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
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
