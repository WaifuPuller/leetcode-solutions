# House Robber — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Maximize money from nonadjacent houses.

## Follow the approach

At each house compare skipping it with taking it plus the best two positions earlier.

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
| 8 | Stores or updates a value with `int f = 0, g = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int& x : nums) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int ff = max(f, g)`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `g = f + x`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `f = ff`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Ends this function and gives back `max(f, g)`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |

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
