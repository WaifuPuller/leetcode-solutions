# Length of Last Word — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the length of the last word.

## Follow the approach

Skip trailing spaces, then count backward until a space.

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
| 8 | Stores or updates a value with `int i = s.size() - 1`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(~i && s[i] == ' ') ` remains true. |
| 10 | A comment for the reader. The program does not execute it. |
| 11 | Marks the boundary of a code block. |
| 12 | Stores or updates a value with `int j = i`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps while `(~j && s[j] != ' ') ` remains true. |
| 14 | A comment for the reader. The program does not execute it. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `i - j`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0058.Length%20of%20Last%20Word/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
