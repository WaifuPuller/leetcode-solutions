# Search Insert Position — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find where a target belongs in sorted order.

## Follow the approach

Binary-search for the first value at least as large as the target.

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
| 8 | Ends this function and gives back `lower_bound(nums.begin(), nums.end(), target) - nums.begin()`. |
| 9 | Marks the boundary of a code block. |
| 10 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0035.Search%20Insert%20Position/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The insertion position is the first index whose value is at least the target.
2. Keep a half-open search range. If the middle value is smaller, search to its right. Otherwise keep the middle and everything before it.
3. When the range is empty, its left boundary is the insertion index, even when it equals the array length.

**Example.** For [1, 3, 5] and 4, the answer is 2, between 3 and 5.
