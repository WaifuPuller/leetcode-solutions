# Roman to Integer — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Convert a Roman numeral to an integer.

## Follow the approach

Subtract a symbol when the next symbol is larger, otherwise add it.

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
| 8 | Evaluates or continues `unordered_map<char, int> nums{`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `{'I', 1},`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `{'V', 5},`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `{'X', 10},`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `{'L', 50},`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `{'C', 100},`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `{'D', 500},`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `{'M', 1000},`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Marks the boundary of a code block. |
| 17 | Stores or updates a value with `int ans = nums[s.back()]`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps using `(int i = 0; i < s.size() - 1; ++i) `. Each iteration updates the loop variables. |
| 19 | Stores or updates a value with `int sign = nums[s[i]] < nums[s[i + 1]] ? -1 : 1`. The expression on the right is evaluated before assignment. |
| 20 | Updates a value in place using `ans += sign * nums[s[i]]`. |
| 21 | Marks the boundary of a code block. |
| 22 | Ends this function and gives back `ans`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0013.Roman%20to%20Integer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
