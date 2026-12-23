# Median of Two Sorted Arrays — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private int m;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `private int[] nums1;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `private int[] nums2;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `m = nums1.length`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `n = nums2.length`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `this.nums1 = nums1`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `this.nums2 = nums2`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `int a = f(0, 0, (m + n + 1) / 2)`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `int b = f(0, 0, (m + n + 2) / 2)`. The expression on the right is evaluated before assignment. |
| 17 | Ends this function and gives back `(a + b) / 2.0`. |
| 18 | Marks the boundary of a code block. |
| 20 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 21 | Checks `(i >= m) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `nums2[j + k - 1]`. |
| 23 | Marks the boundary of a code block. |
| 24 | Checks `(j >= n) `. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `nums1[i + k - 1]`. |
| 26 | Marks the boundary of a code block. |
| 27 | Checks `(k == 1) `. The following branch runs only when this test is true. |
| 28 | Ends this function and gives back `Math.min(nums1[i], nums2[j])`. |
| 29 | Marks the boundary of a code block. |
| 30 | Stores or updates a value with `int p = k / 2`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `int x = i + p - 1 < m ? nums1[i + p - 1] : 1 << 30`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `int y = j + p - 1 < n ? nums2[j + p - 1] : 1 << 30`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `x < y ? f(i + p, j, k - p) : f(i, j + p, k - p)`. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0004.Median%20of%20Two%20Sorted%20Arrays/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The median is the middle value of the combined sorted arrays. For even total length, average the two middle values.
2. Find the k-th smallest value by comparing the k/2-th remaining value in each array. An unavailable position is treated as infinity.
3. Discard the smaller group of roughly k/2 values and reduce k accordingly. Handle an exhausted array or k = 1 directly.

**Example.** For [1, 3] and [2], the second smallest value is 2.
