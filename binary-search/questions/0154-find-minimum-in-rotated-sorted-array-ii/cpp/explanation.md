# Find Minimum in Rotated Sorted Array II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the minimum in a rotated array with duplicates.

## Follow the approach

Compare the middle with the right edge and shrink ambiguous equal boundaries.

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
| 8 | Stores or updates a value with `int l = 0, r = nums.size() - 1`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 10 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(nums[mid] > nums[r]) `. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `} else if (nums[mid] == nums[r]) {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Updates a value in place using `r--`. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `nums[l]`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0154.Find%20Minimum%20in%20Rotated%20Sorted%20Array%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Compare the middle value with the current rightmost value.
2. If the middle is larger, move left past it. If smaller, keep the middle as a possible minimum.
3. If they are equal, remove only the rightmost position. Duplicates make it unsafe to discard an entire half.

**Example.** For [2, 2, 2, 0, 1], repeated equal values may force several single-position moves.
