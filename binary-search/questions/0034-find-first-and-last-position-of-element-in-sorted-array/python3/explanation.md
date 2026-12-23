# Find First and Last Position of Element in Sorted Array — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `searchRange` and names the values it receives. |
| 19 | Stores or updates a value with `l = bisect_left(nums, target)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `r = bisect_left(nums, target + 1)`. The expression on the right is evaluated before assignment. |
| 21 | Ends this function and gives back `[-1, -1] if l == r else [l, r - 1]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0034.Find%20First%20and%20Last%20Position%20of%20Element%20in%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Find the first position containing a value at least equal to the target.
2. Find the first position containing a value greater than the target. For integer inputs this is the insertion point for target + 1.
3. If the two positions are equal, the target is absent. Otherwise the last matching index is one before the second position.

**Example.** For [1, 2, 2, 4] and 2, the boundaries are 1 and 3, so return [1, 2].
