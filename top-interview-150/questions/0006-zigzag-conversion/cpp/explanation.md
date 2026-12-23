# Zigzag Conversion — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Read a zigzag arrangement row by row.

## Follow the approach

Move down and up across rows, appending each character to its row.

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
| 8 | Checks `(numRows == 1) `. The following branch runs only when this test is true. |
| 9 | Ends this function and gives back `s`. |
| 10 | Marks the boundary of a code block. |
| 11 | Evaluates or continues `vector<string> g(numRows);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `int i = 0, k = -1`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(char c : s) `. Each iteration updates the loop variables. |
| 14 | Updates a value in place using `g[i] += c`. |
| 15 | Checks `(i == 0 \\|\\| i == numRows - 1) `. The following branch runs only when this test is true. |
| 16 | Stores or updates a value with `k = -k`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Updates a value in place using `i += k`. |
| 19 | Marks the boundary of a code block. |
| 20 | Evaluates or continues `string ans;`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Repeats the enclosed steps using `(auto& t : g) `. Each iteration updates the loop variables. |
| 22 | Updates a value in place using `ans += t`. |
| 23 | Marks the boundary of a code block. |
| 24 | Ends this function and gives back `ans`. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0006.Zigzag%20Conversion/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
