# Find First and Last Position of Element in Sorted Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the first and last positions of a target.

## Follow the approach

Run two boundary searches for the start and end of the target range.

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
| 8 | Stores or updates a value with `int l = lower_bound(nums.begin(), nums.end(), target) - nums.begin()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int r = lower_bound(nums.begin(), nums.end(), target + 1) - nums.begin()`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(l == r) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `{-1, -1}`. |
| 12 | Marks the boundary of a code block. |
| 13 | Ends this function and gives back `{l, r - 1}`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0034.Find%20First%20and%20Last%20Position%20of%20Element%20in%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Find the first position containing a value at least equal to the target.
2. Find the first position containing a value greater than the target. For integer inputs this is the insertion point for target + 1.
3. If the two positions are equal, the target is absent. Otherwise the last matching index is one before the second position.

**Example.** For [1, 2, 2, 4] and 2, the boundaries are 1 and 3, so return [1, 2].
