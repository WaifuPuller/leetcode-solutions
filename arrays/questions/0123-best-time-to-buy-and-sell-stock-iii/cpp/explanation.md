# Best Time to Buy and Sell Stock III — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Maximize stock profit with at most two transactions.

## Follow the approach

Track the best holding and cash states for each transaction count.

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
| 8 | Stores or updates a value with `int f1 = -prices[0], f2 = 0, f3 = -prices[0], f4 = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 1; i < prices.size(); ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `f1 = max(f1, -prices[i])`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `f2 = max(f2, f1 + prices[i])`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `f3 = max(f3, f2 - prices[i])`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `f4 = max(f4, f3 + prices[i])`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `f4`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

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
