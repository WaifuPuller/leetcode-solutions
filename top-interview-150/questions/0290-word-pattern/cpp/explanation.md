# Word Pattern — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether words follow a character pattern.

## Follow the approach

Map characters to words and enforce the reverse mapping too.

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
| 8 | Evaluates or continues `istringstream is(s);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<string> ws;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps while `(is >> s) ` remains true. |
| 11 | Evaluates or continues `ws.push_back(s);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Marks the boundary of a code block. |
| 13 | Checks `(pattern.size() != ws.size()) `. The following branch runs only when this test is true. |
| 14 | Ends this function and gives back `false`. |
| 15 | Marks the boundary of a code block. |
| 16 | Evaluates or continues `unordered_map<char, string> d1;`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `unordered_map<string, char> d2;`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Repeats the enclosed steps using `(int i = 0; i < ws.size(); ++i) `. Each iteration updates the loop variables. |
| 19 | Stores or updates a value with `char a = pattern[i]`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `string b = ws[i]`. The expression on the right is evaluated before assignment. |
| 21 | Checks `((d1.count(a) && d1[a] != b) \\|\\| (d2.count(b) && d2[b] != a)) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `false`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `d1[a] = b`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `d2[b] = a`. The expression on the right is evaluated before assignment. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `true`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0290.Word%20Pattern/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
