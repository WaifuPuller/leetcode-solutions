# Number of 1 Bits — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count the set bits in an integer.

## Follow the approach

Repeatedly clear the lowest set bit and count the steps.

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
| 8 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(n) ` remains true. |
| 10 | Updates a value in place using `n -= (n & -n)`. |
| 11 | Updates a value in place using `++ans`. |
| 12 | Marks the boundary of a code block. |
| 13 | Ends this function and gives back `ans`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0191.Number%20of%201%20Bits/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. A set bit is a binary digit equal to 1.
2. The expression n AND (n - 1) clears the lowest set bit.
3. Repeat until n is zero, counting each cleared bit.

**Example.** Binary 1011 becomes 1010, then 1000, then 0000, so the count is 3.
