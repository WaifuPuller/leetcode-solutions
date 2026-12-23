# Valid Perfect Square — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether an integer is a perfect square.

## Follow the approach

Search for an integer whose square equals the input.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Repeats the enclosed steps using `(int i = 1; num > 0; i += 2) `. Each iteration updates the loop variables. |
| 7 | Updates a value in place using `num -= i`. |
| 8 | Marks the boundary of a code block. |
| 9 | Ends this function and gives back `num == 0`. |
| 10 | Marks the boundary of a code block. |
| 11 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0367.Valid%20Perfect%20Square/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. A perfect square is the sum of consecutive odd numbers starting at 1.
2. Subtract 1, then 3, then 5, continuing while the remaining number is positive.
3. If the remainder becomes exactly zero, the number is a square. A negative remainder means it is not.

**Example.** For 9, subtract 1, 3 and 5 to reach zero. For 8, the last subtraction goes below zero.
