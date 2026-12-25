# Group Anagrams — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Group words that are anagrams.

## Follow the approach

Use the sorted letters or a frequency tuple as the group key.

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
| 8 | Evaluates or continues `unordered_map<string, vector<string>> d;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(auto& s : strs) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int cnt[26] = {0}`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(auto& c : s) ++cnt[c - 'a'];`. Each iteration updates the loop variables. |
| 12 | Evaluates or continues `string k;`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Repeats the enclosed steps using `(int i = 0; i < 26; ++i) `. Each iteration updates the loop variables. |
| 14 | Checks `(cnt[i]) `. The following branch runs only when this test is true. |
| 15 | Updates a value in place using `k += 'a' + i`. |
| 16 | Updates a value in place using `k += to_string(cnt[i])`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Evaluates or continues `d[k].emplace_back(s);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Evaluates or continues `vector<vector<string>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Repeats the enclosed steps using `(auto& [_, v] : d) ans.emplace_back(v);`. Each iteration updates the loop variables. |
| 23 | Ends this function and gives back `ans`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0049.Group%20Anagrams/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
