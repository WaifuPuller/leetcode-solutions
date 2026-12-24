# Palindrome Number — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether an integer reads the same backward.

## Follow the approach

Reverse half its digits and compare the two halves.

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
| 8 | Checks `(x < 0 \\|\\| (x && x % 10 == 0)) `. The following branch runs only when this test is true. |
| 9 | Ends this function and gives back `false`. |
| 10 | Marks the boundary of a code block. |
| 11 | Stores or updates a value with `int y = 0`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(; y < x; x /= 10) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `y = y * 10 + x % 10`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `x == y \\|\\| x == y / 10`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0009.Palindrome%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Reject negative numbers and nonzero numbers ending in zero.
2. Reverse only the lower half of the decimal digits, moving digits from the original number into the reversed half.
3. Compare the halves. For an odd digit count, discard the middle digit from the reversed half first.

**Example.** For 121, the halves become 1 and 12. Removing the middle digit gives 1 and 1.
