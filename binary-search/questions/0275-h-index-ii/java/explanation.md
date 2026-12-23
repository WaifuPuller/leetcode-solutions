# H-Index II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Compute the h-index from sorted citations.

## Follow the approach

Search for the first position where remaining papers do not exceed their citation count.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = citations.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int left = 0, right = n`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 9 | Stores or updates a value with `int mid = (left + right) >>> 1`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(citations[mid] >= n - mid) `. The following branch runs only when this test is true. |
| 11 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `n - left`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0275.H-Index%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. For a candidate h, look at the h-th largest citation in the sorted array.
2. If that citation is at least h, then at least h papers meet the threshold.
3. Search for the largest feasible h. Use an upper middle to avoid getting stuck.

**Example.** For [0, 1, 3, 5, 6], three papers have at least three citations, so h is 3.
