# Minimum Size Subarray Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the shortest positive-number window reaching a target.

## Follow the approach

Expand the right edge and shrink the left edge while the sum is large enough.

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
| 8 | Stores or updates a value with `int l = 0, n = nums.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `long long s = 0`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int ans = n + 1`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int r = 0; r < n; ++r) `. Each iteration updates the loop variables. |
| 12 | Updates a value in place using `s += nums[r]`. |
| 13 | Repeats the enclosed steps while `(s >= target) ` remains true. |
| 14 | Stores or updates a value with `ans = min(ans, r - l + 1)`. The expression on the right is evaluated before assignment. |
| 15 | Updates a value in place using `s -= nums[l++]`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `ans > n ? 0 : ans`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0209.Minimum%20Size%20Subarray%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
