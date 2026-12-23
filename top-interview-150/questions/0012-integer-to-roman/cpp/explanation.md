# Integer to Roman — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Convert an integer to a Roman numeral.

## Follow the approach

Repeatedly use the largest symbol value that fits.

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
| 8 | Stores or updates a value with `vector<string> cs = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"}`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `vector<int> vs = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1}`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `string ans;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps using `(int i = 0; i < cs.size(); ++i) `. Each iteration updates the loop variables. |
| 12 | Repeats the enclosed steps while `(num >= vs[i]) ` remains true. |
| 13 | Updates a value in place using `num -= vs[i]`. |
| 14 | Updates a value in place using `ans += cs[i]`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0012.Integer%20to%20Roman/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
