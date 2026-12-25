# Find Peak Element — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `findPeakElement` and names the values it receives. |
| 19 | Stores or updates a value with `left, right = 0, len(nums) - 1`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `left < right` remains true. |
| 21 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `nums[mid] > nums[mid + 1]`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `left`. |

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
