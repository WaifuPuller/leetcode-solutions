# Bitwise AND of Numbers Range — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Compute the bitwise AND of an integer range.

## Follow the approach

Shift both endpoints until only their shared prefix remains.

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
| 18 | Defines the function `rangeBitwiseAnd` and names the values it receives. |
| 19 | Repeats the enclosed steps while `left < right` remains true. |
| 20 | Stores or updates a value with `right &= right - 1`. The expression on the right is evaluated before assignment. |
| 21 | Ends this function and gives back `right`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0201.Bitwise%20AND%20of%20Numbers%20Range/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Compare the endpoints of the range. Bits that differ cannot stay set across every number in the range.
2. Clear the lowest set bit of the right endpoint repeatedly until it no longer exceeds the left endpoint.
3. The remaining value is the shared binary prefix with lower bits cleared.

**Example.** For 5 through 7, binary 101, 110 and 111 have AND 100, which is 4.
