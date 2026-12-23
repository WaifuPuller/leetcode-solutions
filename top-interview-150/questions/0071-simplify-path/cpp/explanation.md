# Simplify Path — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Simplify an absolute Unix path.

## Follow the approach

Split on slashes and use a stack for directory names and parent steps.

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
| 8 | Evaluates or continues `deque<string> stk;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `stringstream ss(path);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `string t;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps while `(getline(ss, t, '/')) ` remains true. |
| 12 | Checks `(t == "" \\|\\| t == ".") `. The following branch runs only when this test is true. |
| 13 | Skips to the next loop iteration. |
| 14 | Marks the boundary of a code block. |
| 15 | Checks `(t == "..") `. The following branch runs only when this test is true. |
| 16 | Checks `(!stk.empty()) `. The following branch runs only when this test is true. |
| 17 | Evaluates or continues `stk.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Marks the boundary of a code block. |
| 19 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `stk.push_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Checks `(stk.empty()) `. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `"/"`. |
| 25 | Marks the boundary of a code block. |
| 26 | Evaluates or continues `string ans;`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Repeats the enclosed steps using `(auto& s : stk) `. Each iteration updates the loop variables. |
| 28 | Updates a value in place using `ans += "/" + s`. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `ans`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0071.Simplify%20Path/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
