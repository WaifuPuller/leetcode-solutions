# Substring with Concatenation of All Words — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find concatenations of all given equal-length words.

## Follow the approach

Scan in word-sized steps and maintain counts inside a moving window.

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
| 8 | Evaluates or continues `unordered_map<string, int> cnt;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(const auto& w : words) `. Each iteration updates the loop variables. |
| 10 | Updates a value in place using `cnt[w]++`. |
| 11 | Marks the boundary of a code block. |
| 13 | Evaluates or continues `vector<int> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `int m = s.length(), n = words.size(), k = words[0].length()`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < k; ++i) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `int l = i, r = i`. The expression on the right is evaluated before assignment. |
| 18 | Evaluates or continues `unordered_map<string, int> cnt1;`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Repeats the enclosed steps while `(r + k <= m) ` remains true. |
| 20 | Stores or updates a value with `string t = s.substr(r, k)`. The expression on the right is evaluated before assignment. |
| 21 | Updates a value in place using `r += k`. |
| 23 | Checks `(!(cnt.find(t) != cnt.end())) `. The following branch runs only when this test is true. |
| 24 | Evaluates or continues `cnt1.clear();`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `l = r`. The expression on the right is evaluated before assignment. |
| 26 | Skips to the next loop iteration. |
| 27 | Marks the boundary of a code block. |
| 29 | Updates a value in place using `cnt1[t]++`. |
| 31 | Repeats the enclosed steps while `(cnt1[t] > cnt[t]) ` remains true. |
| 32 | Stores or updates a value with `string w = s.substr(l, k)`. The expression on the right is evaluated before assignment. |
| 33 | Checks `(--cnt1[w] == 0) `. The following branch runs only when this test is true. |
| 34 | Evaluates or continues `cnt1.erase(w);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Marks the boundary of a code block. |
| 36 | Updates a value in place using `l += k`. |
| 37 | Marks the boundary of a code block. |
| 39 | Checks `(r - l == n * k) `. The following branch runs only when this test is true. |
| 40 | Evaluates or continues `ans.push_back(l);`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Marks the boundary of a code block. |
| 42 | Marks the boundary of a code block. |
| 43 | Marks the boundary of a code block. |
| 45 | Ends this function and gives back `ans`. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0030.Substring%20with%20Concatenation%20of%20All%20Words/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
