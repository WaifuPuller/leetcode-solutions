# Best Time to Buy and Sell Stock II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find total profit from multiple stock trades.

## Follow the approach

Add each positive increase between consecutive prices.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = prices.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] f = new int[] {-prices[0], 0}`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `int[] g = new int[2]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `g[0] = Math.max(f[0], f[1] - prices[i])`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `g[1] = Math.max(f[1], f[0] + prices[i])`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `f = g`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Ends this function and gives back `f[1]`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0122.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
