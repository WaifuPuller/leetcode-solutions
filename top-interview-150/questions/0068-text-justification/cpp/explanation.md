# Text Justification — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Format words into fully justified lines.

## Follow the approach

Pack words greedily, then distribute spaces from left to right.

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
| 8 | Evaluates or continues `vector<string> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(int i = 0, n = words.size(); i < n;) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `vector<string> t = {words[i]}`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int cnt = words[i].size()`. The expression on the right is evaluated before assignment. |
| 12 | Updates a value in place using `++i`. |
| 13 | Repeats the enclosed steps while `(i < n && cnt + 1 + words[i].size() <= maxWidth) ` remains true. |
| 14 | Updates a value in place using `cnt += 1 + words[i].size()`. |
| 15 | Updates a value in place using `t.emplace_back(words[i++])`. |
| 16 | Marks the boundary of a code block. |
| 17 | Checks `(i == n \\|\\| t.size() == 1) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `string left = t[0]`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps using `(int j = 1; j < t.size(); ++j) `. Each iteration updates the loop variables. |
| 20 | Updates a value in place using `left += " " + t[j]`. |
| 21 | Marks the boundary of a code block. |
| 22 | Stores or updates a value with `string right = string(maxWidth - left.size(), ' ')`. The expression on the right is evaluated before assignment. |
| 23 | Evaluates or continues `ans.emplace_back(left + right);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Skips to the next loop iteration. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `int spaceWidth = maxWidth - (cnt - t.size() + 1)`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `int w = spaceWidth / (t.size() - 1)`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `int m = spaceWidth % (t.size() - 1)`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `string row;`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Repeats the enclosed steps using `(int j = 0; j < t.size() - 1; ++j) `. Each iteration updates the loop variables. |
| 31 | Updates a value in place using `row += t[j] + string(w + (j < m ? 1 : 0), ' ')`. |
| 32 | Marks the boundary of a code block. |
| 33 | Updates a value in place using `row += t.back()`. |
| 34 | Evaluates or continues `ans.emplace_back(row);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Marks the boundary of a code block. |
| 36 | Ends this function and gives back `ans`. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0068.Text%20Justification/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
