# Add Binary — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Add two binary strings.

## Follow the approach

Add bits from right to left while carrying overflow.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `var sb = new StringBuilder()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int i = a.length() - 1, j = b.length() - 1`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int carry = 0; i >= 0 \\|\\| j >= 0 \\|\\| carry > 0; --i, --j) `. Each iteration updates the loop variables. |
| 9 | Updates a value in place using `carry += (i >= 0 ? a.charAt(i) - '0' : 0) + (j >= 0 ? b.charAt(j) - '0' : 0)`. |
| 10 | Evaluates or continues `sb.append(carry % 2);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Updates a value in place using `carry /= 2`. |
| 12 | Marks the boundary of a code block. |
| 13 | Ends this function and gives back `sb.reverse().toString()`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0067.Add%20Binary/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
