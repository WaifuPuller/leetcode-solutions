# Rotate Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Rotate an array to the right by k positions.

## Follow the approach

Reverse the whole array, then reverse the two resulting sections.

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
| 8 | Stores or updates a value with `int n = nums.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `reverse(nums.begin(), nums.end());`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `reverse(nums.begin(), nums.begin() + k);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `reverse(nums.begin() + k, nums.end());`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0189.Rotate%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
