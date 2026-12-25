# H-Index II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Compute the h-index from sorted citations.

## Follow the approach

Search for the first position where remaining papers do not exceed their citation count.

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
| 8 | Stores or updates a value with `int n = citations.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int left = 0, right = n`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 11 | Stores or updates a value with `int mid = (left + right + 1) >> 1`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(citations[n - mid] >= mid)`. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `left = mid`. The expression on the right is evaluated before assignment. |
| 14 | Runs the alternative branch when the preceding condition was false. |
| 15 | Stores or updates a value with `right = mid - 1`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `left`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0275.H-Index%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. For a candidate h, look at the h-th largest citation in the sorted array.
2. If that citation is at least h, then at least h papers meet the threshold.
3. Search for the largest feasible h. Use an upper middle to avoid getting stuck.

**Example.** For [0, 1, 3, 5, 6], three papers have at least three citations, so h is 3.
