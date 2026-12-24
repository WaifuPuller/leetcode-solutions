# Plus One — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Add one to a number represented by digits.

## Follow the approach

Propagate a carry from the last digit toward the front.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = digits.length`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = n - 1; i >= 0; --i) `. Each iteration updates the loop variables. |
| 8 | Updates a value in place using `++digits[i]`. |
| 9 | Stores or updates a value with `digits[i] %= 10`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(digits[i] != 0) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `digits`. |
| 12 | Marks the boundary of a code block. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `digits = new int[n + 1]`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `digits[0] = 1`. The expression on the right is evaluated before assignment. |
| 16 | Ends this function and gives back `digits`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0066.Plus%20One/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Start at the last decimal digit and add one.
2. If the digit becomes 10, write 0 and carry the addition to the next digit on the left.
3. Stop when a digit can hold the addition. If all digits were 9, prepend 1.

**Example.** For [9,9], both digits become zero and the result is [1,0,0].
