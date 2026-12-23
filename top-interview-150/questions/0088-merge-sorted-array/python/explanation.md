# Merge Sorted Array — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Merge two sorted arrays into the space reserved in the first array.

## Follow the approach

Fill from the right so unread values in the first array are never overwritten.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `merge` and names the values it receives. |
| 21 | Stores or updates a value with `k = m + n - 1`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `i, j = (m - 1, n - 1)`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps while `j >= 0` remains true. |
| 24 | Checks `i >= 0 and nums1[i] > nums2[j]`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `nums1[k] = nums1[i]`. The expression on the right is evaluated before assignment. |
| 26 | Updates a value in place using `i -= 1`. |
| 27 | Runs the alternative branch when the preceding condition was false. |
| 28 | Stores or updates a value with `nums1[k] = nums2[j]`. The expression on the right is evaluated before assignment. |
| 29 | Updates a value in place using `j -= 1`. |
| 30 | Updates a value in place using `k -= 1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0088.Merge%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
