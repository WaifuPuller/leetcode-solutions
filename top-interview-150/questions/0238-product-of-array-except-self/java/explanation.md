# Product of Array Except Self — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

For each position multiply all other values.

## Follow the approach

Multiply the product to its left by the product to its right.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = nums.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] ans = new int[n]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0, left = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `ans[i] = left`. The expression on the right is evaluated before assignment. |
| 10 | Updates a value in place using `left *= nums[i]`. |
| 11 | Marks the boundary of a code block. |
| 12 | Repeats the enclosed steps using `(int i = n - 1, right = 1; i >= 0; --i) `. Each iteration updates the loop variables. |
| 13 | Updates a value in place using `ans[i] *= right`. |
| 14 | Updates a value in place using `right *= nums[i]`. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `ans`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0238.Product%20of%20Array%20Except%20Self/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
