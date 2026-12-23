# Happy Number — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Determine whether repeated digit-square sums reach one.

## Follow the approach

Track visited numbers or use two pointers to detect a cycle.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int slow = n, fast = next(n)`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps while `(slow != fast) ` remains true. |
| 8 | Stores or updates a value with `slow = next(slow)`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `fast = next(next(fast))`. The expression on the right is evaluated before assignment. |
| 10 | Marks the boundary of a code block. |
| 11 | Ends this function and gives back `slow == 1`. |
| 12 | Marks the boundary of a code block. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Stores or updates a value with `int y = 0`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps using `(; x > 0; x /= 10) `. Each iteration updates the loop variables. |
| 17 | Updates a value in place using `y += (x % 10) * (x % 10)`. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `y`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0202.Happy%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
