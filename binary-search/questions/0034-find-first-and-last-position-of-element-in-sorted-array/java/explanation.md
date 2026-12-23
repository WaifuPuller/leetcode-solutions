# Find First and Last Position of Element in Sorted Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the first and last positions of a target.

## Follow the approach

Run two boundary searches for the start and end of the target range.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int l = search(nums, target)`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int r = search(nums, target + 1)`. The expression on the right is evaluated before assignment. |
| 8 | Ends this function and gives back `l == r ? new int[] {-1, -1} : new int[] {l, r - 1}`. |
| 9 | Marks the boundary of a code block. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Stores or updates a value with `int left = 0, right = nums.length`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 14 | Stores or updates a value with `int mid = (left + right) >>> 1`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(nums[mid] >= x) `. The following branch runs only when this test is true. |
| 16 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 17 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `left`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0034.Find%20First%20and%20Last%20Position%20of%20Element%20in%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Find the first position containing a value at least equal to the target.
2. Find the first position containing a value greater than the target. For integer inputs this is the insertion point for target + 1.
3. If the two positions are equal, the target is absent. Otherwise the last matching index is one before the second position.

**Example.** For [1, 2, 2, 4] and 2, the boundaries are 1 and 3, so return [1, 2].
