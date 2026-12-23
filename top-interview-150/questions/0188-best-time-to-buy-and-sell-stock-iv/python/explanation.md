# Best Time to Buy and Sell Stock IV — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Maximize stock profit with at most k transactions.

## Follow the approach

Update buy and sell states for each transaction count at each price.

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
| 20 | Defines the function `maxProfit` and names the values it receives. |
| 21 | Stores or updates a value with `f = [[0] * 2 for _ in range(k + 1)]`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `j in range(1, k + 1)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `f[j][1] = -prices[0]`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `x in prices[1:]`. Each iteration updates the loop variables. |
| 25 | Repeats the enclosed steps using `j in range(k, 0, -1)`. Each iteration updates the loop variables. |
| 26 | Stores or updates a value with `f[j][0] = max(f[j][1] + x, f[j][0])`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `f[j][1] = max(f[j - 1][0] - x, f[j][1])`. The expression on the right is evaluated before assignment. |
| 28 | Ends this function and gives back `f[k][0]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0188.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20IV/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
