# Single Number II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the value occurring once when all others occur three times.

## Follow the approach

Count each bit modulo three or track bit states with masks.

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
| 18 | Defines the function `singleNumber` and names the values it receives. |
| 19 | Stores or updates a value with `a = b = 0`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `c in nums`. Each iteration updates the loop variables. |
| 21 | Stores or updates a value with `aa = (~a & b & c) \\| (a & ~b & ~c)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `bb = ~a & (b ^ c)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `a, b = aa, bb`. The expression on the right is evaluated before assignment. |
| 24 | Ends this function and gives back `b`. |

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
