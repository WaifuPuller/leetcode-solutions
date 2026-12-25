# Trapping Rain Water — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Calculate rainwater trapped between bars.

## Follow the approach

Move the pointer on the lower side while tracking the highest wall seen on each side.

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
| 8 | Stores or updates a value with `int n = height.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `int left[n], right[n];`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `left[0] = height[0]`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `right[n - 1] = height[n - 1]`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `left[i] = max(left[i - 1], height[i])`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `right[n - i - 1] = max(right[n - i], height[n - i - 1])`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 18 | Updates a value in place using `ans += min(left[i], right[i]) - height[i]`. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `ans`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0042.Trapping%20Rain%20Water/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
