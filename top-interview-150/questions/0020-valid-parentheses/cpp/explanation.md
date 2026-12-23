# Valid Parentheses — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether brackets are correctly nested.

## Follow the approach

Push opening brackets and match each closing bracket against the stack top.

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
| 8 | Evaluates or continues `string stk;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `unordered_map<char, char> d{{'(', ')'}, {'[', ']'}, {'{', '}'}};`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(char c : s) `. Each iteration updates the loop variables. |
| 11 | Checks `((d.find(c) != d.end())) `. The following branch runs only when this test is true. |
| 12 | Evaluates or continues `stk.push_back(d[c]);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `} else if (stk.empty() \\|\\| stk.back() != c) {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Ends this function and gives back `false`. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Evaluates or continues `stk.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `stk.empty()`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0020.Valid%20Parentheses/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
