# Best Time to Buy and Sell Stock IV — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Maximize stock profit with at most k transactions.

## Follow the approach

Update buy and sell states for each transaction count at each price.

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
| 9 | Evaluates or continues `int f[k + 1][2];`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `memset(f, 0, sizeof(f));`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps using `(int j = 1; j <= k; ++j) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[j][1] = -prices[0]`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 15 | Repeats the enclosed steps using `(int j = k; j; --j) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `f[j][0] = max(f[j][1] + prices[i], f[j][0])`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `f[j][1] = max(f[j - 1][0] - prices[i], f[j][1])`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `f[k][0]`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0188.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20IV/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track cash and holding states for each allowed transaction count.
2. For each price, update the states from higher transaction counts downward so the previous count is available for buying.
3. The cash state at k gives the best profit with at most k transactions.

**Example.** For k = 2 and prices [3,2,6,5,0,3], the best profit is 7.
