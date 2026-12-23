# Trapping Rain Water — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Calculate rainwater trapped between bars.

## Follow the approach

Move the pointer on the lower side while tracking the highest wall seen on each side.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = height.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] left = new int[n]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int[] right = new int[n]`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `left[0] = height[0]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `right[n - 1] = height[n - 1]`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `left[i] = Math.max(left[i - 1], height[i])`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `right[n - i - 1] = Math.max(right[n - i], height[n - i - 1])`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 17 | Updates a value in place using `ans += Math.min(left[i], right[i]) - height[i]`. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0042.Trapping%20Rain%20Water/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
