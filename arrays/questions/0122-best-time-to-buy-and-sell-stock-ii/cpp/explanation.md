# Best Time to Buy and Sell Stock II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find total profit from multiple stock trades.

## Follow the approach

Add each positive increase between consecutive prices.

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
| 8 | Stores or updates a value with `int n = prices.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int f[2] = {-prices[0], 0}`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Evaluates or continues `int g[2];`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `g[0] = max(f[0], f[1] - prices[i])`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `g[1] = max(f[1], f[0] + prices[i])`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `f[0] = g[0], f[1] = g[1]`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `f[1]`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0122.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
