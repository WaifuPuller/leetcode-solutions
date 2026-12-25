# House Robber — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Maximize money from nonadjacent houses.

## Follow the approach

At each house compare skipping it with taking it plus the best two positions earlier.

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
| 18 | Defines the function `rob` and names the values it receives. |
| 19 | Stores or updates a value with `f = g = 0`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `x in nums`. Each iteration updates the loop variables. |
| 21 | Stores or updates a value with `f, g = max(f, g), f + x`. The expression on the right is evaluated before assignment. |
| 22 | Ends this function and gives back `max(f, g)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0198.House%20Robber/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track the best amount when the current house is skipped and when it is robbed.
2. Skipping permits either previous state. Robbing requires the previous house to be skipped.
3. Update both states together for each house and return the larger final amount.

**Example.** For [2,7,9,3,1], robbing 2, 9 and 1 gives 12.
