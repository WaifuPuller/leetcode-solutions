# Two Sum II - Input Array Is Sorted — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find two sorted-array values adding to the target.

## Follow the approach

Move the smaller or larger end inward according to their sum.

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
| 8 | Repeats the enclosed steps using `(int i = 0, j = numbers.size() - 1;;) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `int x = numbers[i] + numbers[j]`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(x == target) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `{i + 1, j + 1}`. |
| 12 | Marks the boundary of a code block. |
| 13 | Checks `(x < target) `. The following branch runs only when this test is true. |
| 14 | Updates a value in place using `++i`. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | A comment for the reader. The program does not execute it. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0167.Two%20Sum%20II%20-%20Input%20Array%20Is%20Sorted/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
