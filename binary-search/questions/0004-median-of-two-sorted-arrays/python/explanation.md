# Median of Two Sorted Arrays — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the median of two sorted arrays.

## Follow the approach

Binary-search a partition with equal-sized left and right halves.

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
| 14 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 16 | Makes names from a library or namespace available to the solution. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `findMedianSortedArrays` and names the values it receives. |
| 22 | Defines the function `f` and names the values it receives. |
| 23 | Checks `i >= m`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `nums2[j + k - 1]`. |
| 25 | Checks `j >= n`. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `nums1[i + k - 1]`. |
| 27 | Checks `k == 1`. The following branch runs only when this test is true. |
| 28 | Ends this function and gives back `min(nums1[i], nums2[j])`. |
| 29 | Stores or updates a value with `p = k // 2`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `x = nums1[i + p - 1] if i + p - 1 < m else inf`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `y = nums2[j + p - 1] if j + p - 1 < n else inf`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `f(i + p, j, k - p) if x < y else f(i, j + p, k - p)`. |
| 33 | Stores or updates a value with `m, n = (len(nums1), len(nums2))`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `a = f(0, 0, (m + n + 1) // 2)`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `b = f(0, 0, (m + n + 2) // 2)`. The expression on the right is evaluated before assignment. |
| 36 | Ends this function and gives back `truediv(a + b, 2)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0004.Median%20of%20Two%20Sorted%20Arrays/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The median is the middle value of the combined sorted arrays. For even total length, average the two middle values.
2. Find the k-th smallest value by comparing the k/2-th remaining value in each array. An unavailable position is treated as infinity.
3. Discard the smaller group of roughly k/2 values and reduce k accordingly. Handle an exhausted array or k = 1 directly.

**Example.** For [1, 3] and [2], the second smallest value is 2.
