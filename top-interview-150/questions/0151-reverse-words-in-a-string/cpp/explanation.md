# Reverse Words in a String — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Reverse the order of words.

## Follow the approach

Split on whitespace, reverse the words and join with single spaces.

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
| 8 | Stores or updates a value with `int i = 0`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int j = 0`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(i < n) ` remains true. |
| 12 | Repeats the enclosed steps while `(i < n && s[i] == ' ') ` remains true. |
| 13 | Updates a value in place using `++i`. |
| 14 | Marks the boundary of a code block. |
| 15 | Checks `(i < n) `. The following branch runs only when this test is true. |
| 16 | Checks `(j != 0) `. The following branch runs only when this test is true. |
| 17 | Updates a value in place using `s[j++] = ' '`. |
| 18 | Marks the boundary of a code block. |
| 19 | Stores or updates a value with `int k = i`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `(k < n && s[k] != ' ') ` remains true. |
| 21 | Updates a value in place using `s[j++] = s[k++]`. |
| 22 | Marks the boundary of a code block. |
| 23 | Evaluates or continues `reverse(s.begin() + j - (k - i), s.begin() + j);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Stores or updates a value with `i = k`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Evaluates or continues `s.erase(s.begin() + j, s.end());`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `reverse(s.begin(), s.end());`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Ends this function and gives back `s`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0151.Reverse%20Words%20in%20a%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
