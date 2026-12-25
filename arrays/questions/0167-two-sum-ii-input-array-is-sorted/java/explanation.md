# Two Sum II - Input Array Is Sorted — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find two sorted-array values adding to the target.

## Follow the approach

Move the smaller or larger end inward according to their sum.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Repeats the enclosed steps using `(int i = 0, j = numbers.length - 1;;) `. Each iteration updates the loop variables. |
| 7 | Stores or updates a value with `int x = numbers[i] + numbers[j]`. The expression on the right is evaluated before assignment. |
| 8 | Checks `(x == target) `. The following branch runs only when this test is true. |
| 9 | Ends this function and gives back `new int[] {i + 1, j + 1}`. |
| 10 | Marks the boundary of a code block. |
| 11 | Checks `(x < target) `. The following branch runs only when this test is true. |
| 12 | Updates a value in place using `++i`. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | A comment for the reader. The program does not execute it. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0167.Two%20Sum%20II%20-%20Input%20Array%20Is%20Sorted/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
