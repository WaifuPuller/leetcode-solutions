# Find Peak Element — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find a peak element.

## Follow the approach

Binary-search toward the side that rises.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int left = 0, right = nums.length - 1`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 8 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 9 | Checks `(nums[mid] > nums[mid + 1]) `. The following branch runs only when this test is true. |
| 10 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `left`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0162.Find%20Peak%20Element/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Compare the middle value with the value immediately to its right.
2. If the slope rises, move the left boundary past the middle. If it falls, keep the middle and search left.
3. When the boundaries meet, return that position. The array edges count as having smaller outside neighbors.

**Example.** For [1,2,1,3,5,6,4], index 5 is a peak.
