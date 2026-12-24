# Single Number — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the value occurring once when all others occur twice.

## Follow the approach

XOR every value so equal pairs cancel.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Ends this function and gives back `Arrays.stream(nums).reduce(0, (a, b) -> a ^ b)`. |
| 7 | Marks the boundary of a code block. |
| 8 | Marks the boundary of a code block. |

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
