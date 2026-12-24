# Reverse Bits — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Reverse the bits of a 32-bit integer.

## Follow the approach

Shift one input bit at a time into the result.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `public class Solution {`. Read it together with the surrounding lines to see how the result is used. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 7 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0; i < 32 && n != 0; ++i) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `ans \\|= (n & 1) << (31 - i)`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `n >>>= 1;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Marks the boundary of a code block. |
| 12 | Ends this function and gives back `ans`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0190.Reverse%20Bits/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Read the lowest bit of the input using a bitwise AND with 1.
2. Place that bit in the corresponding position from the opposite end of the 32-bit result.
3. Shift the input right and repeat 32 times, including leading zero bits.

**Example.** A value with only its lowest bit set becomes a value with only bit 31 set.
