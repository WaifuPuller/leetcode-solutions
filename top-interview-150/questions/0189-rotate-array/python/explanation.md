# Rotate Array — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `rotate` and names the values it receives. |
| 22 | Defines the function `reverse` and names the values it receives. |
| 23 | Repeats the enclosed steps while `i < j` remains true. |
| 24 | Stores or updates a value with `nums[i], nums[j] = (nums[j], nums[i])`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `i, j = (i + 1, j - 1)`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 28 | Evaluates or continues `reverse(0, n - 1)`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Evaluates or continues `reverse(0, k - 1)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `reverse(k, n - 1)`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0189.Rotate%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
