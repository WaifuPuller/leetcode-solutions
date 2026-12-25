# Single Number II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the value occurring once when all others occur three times.

## Follow the approach

Count each bit modulo three or track bit states with masks.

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
| 8 | Stores or updates a value with `int a = 0, b = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int c : nums) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int aa = (~a & b & c) \\| (a & ~b & ~c)`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int bb = ~a & (b ^ c)`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `a = aa`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `b = bb`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `b`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0137.Single%20Number%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track each bit position's count modulo three using two bit masks.
2. Update the masks for every number so bits seen three times are cleared.
3. The remaining mask contains the bits of the number that occurs once.

**Example.** For [2,2,3,2], the three copies of 2 cancel and 3 remains.
