# Best Time to Buy and Sell Stock III — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Maximize stock profit with at most two transactions.

## Follow the approach

Track the best holding and cash states for each transaction count.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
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
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `maxProfit` and names the values it receives. |
| 19 | Stores or updates a value with `f1, f2, f3, f4 = -prices[0], 0, -prices[0], 0`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `price in prices[1:]`. Each iteration updates the loop variables. |
| 21 | Stores or updates a value with `f1 = max(f1, -price)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `f2 = max(f2, f1 + price)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `f3 = max(f3, f2 - price)`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `f4 = max(f4, f3 + price)`. The expression on the right is evaluated before assignment. |
| 25 | Ends this function and gives back `f4`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0123.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20III/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track the best profit after the first buy, first sell, second buy and second sell.
2. For each price, update each state using either its previous value or the result of taking the next action.
3. Return the best profit after the second sale. Zero-profit actions allow fewer than two useful transactions.

**Example.** For [3,3,5,0,0,3,1,4], two transactions yield 6.
