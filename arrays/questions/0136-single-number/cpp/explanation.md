# Single Number — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the value occurring once when all others occur twice.

## Follow the approach

XOR every value so equal pairs cancel.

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
| 9 | Repeats the enclosed steps using `(int v : nums) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `ans ^= v`. The expression on the right is evaluated before assignment. |
| 11 | Marks the boundary of a code block. |
| 12 | Ends this function and gives back `ans`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0136.Single%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Use bitwise XOR to combine all numbers.
2. A number XOR itself is zero, and XOR with zero leaves the other value unchanged.
3. Every repeated pair cancels, leaving the number that occurs once.

**Example.** For [4,1,2,1,2], the pairs cancel and 4 remains.
