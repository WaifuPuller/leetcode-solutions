# Pow(x, n) — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Compute x raised to an integer power.

## Follow the approach

Square the base repeatedly and multiply selected powers.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Ends this function and gives back `n >= 0 ? qpow(x, n) : 1 / qpow(x, -(long) n)`. |
| 7 | Marks the boundary of a code block. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Stores or updates a value with `double ans = 1`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(; n > 0; n >>= 1) `. Each iteration updates the loop variables. |
| 12 | Checks `((n & 1) == 1) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `ans = ans * a`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `a = a * a`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0050.Pow(x%2C%20n)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. For a negative exponent, use the reciprocal of the positive power.
2. Repeatedly square the base and halve the exponent. When the current exponent is odd, multiply the result by the current base.
3. Stop when the exponent becomes zero. This uses the binary digits of the exponent.

**Example.** For 2 to the fifth power, multiply 2 and 16 to get 32.
