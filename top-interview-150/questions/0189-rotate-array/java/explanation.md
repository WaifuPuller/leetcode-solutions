# Rotate Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Rotate an array to the right by k positions.

## Follow the approach

Reverse the whole array, then reverse the two resulting sections.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private int[] nums;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `this.nums = nums`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int n = nums.length`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `reverse(0, n - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `reverse(0, k - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `reverse(k, n - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Marks the boundary of a code block. |
| 16 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 17 | Repeats the enclosed steps using `(; i < j; ++i, --j) `. Each iteration updates the loop variables. |
| 18 | Stores or updates a value with `int t = nums[i]`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `nums[i] = nums[j]`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `nums[j] = t`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0189.Rotate%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
