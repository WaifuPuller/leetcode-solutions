# Merge Sorted Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Repeats the enclosed steps using `(int i = m - 1, j = n - 1, k = m + n - 1; j >= 0; --k) `. Each iteration updates the loop variables. |
| 7 | Updates a value in place using `nums1[k] = i >= 0 && nums1[i] > nums2[j] ? nums1[i--] : nums2[j--]`. |
| 8 | Marks the boundary of a code block. |
| 9 | Marks the boundary of a code block. |
| 10 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0088.Merge%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
