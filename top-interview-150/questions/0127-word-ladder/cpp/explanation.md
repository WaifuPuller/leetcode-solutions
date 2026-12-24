# Word Ladder — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the shortest word transformation sequence.

## Follow the approach

Breadth-first search words reachable by changing one letter.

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
| 8 | Evaluates or continues `unordered_set<string> words(wordList.begin(), wordList.end());`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Checks `(!words.count(endWord)) return 0;`. The following branch runs only when this test is true. |
| 10 | Evaluates or continues `queue<string> q1{{beginWord}};`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `queue<string> q2{{endWord}};`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `unordered_map<string, int> m1;`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `unordered_map<string, int> m2;`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `m1[beginWord] = 0`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `m2[endWord] = 0`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps while `(!q1.empty() && !q2.empty()) ` remains true. |
| 17 | Stores or updates a value with `int t = q1.size() <= q2.size() ? extend(m1, m2, q1, words) : extend(m2, m1, q2, words)`. The expression on the right is evaluated before assignment. |
| 18 | Checks `(t != -1) return t + 1;`. The following branch runs only when this test is true. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `0`. |
| 21 | Marks the boundary of a code block. |
| 23 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 24 | Repeats the enclosed steps using `(int i = q.size(); i > 0; --i) `. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `string s = q.front()`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `int step = m1[s]`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Repeats the enclosed steps using `(int j = 0; j < s.size(); ++j) `. Each iteration updates the loop variables. |
| 29 | Stores or updates a value with `char ch = s[j]`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `(char k = 'a'; k <= 'z'; ++k) `. Each iteration updates the loop variables. |
| 31 | Stores or updates a value with `s[j] = k`. The expression on the right is evaluated before assignment. |
| 32 | Checks `(!words.count(s) \\|\\| m1.count(s)) continue;`. The following branch runs only when this test is true. |
| 33 | Checks `(m2.count(s)) return step + 1 + m2[s];`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `m1[s] = step + 1`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `q.push(s);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Stores or updates a value with `s[j] = ch`. The expression on the right is evaluated before assignment. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 40 | Ends this function and gives back `-1`. |
| 41 | Marks the boundary of a code block. |
| 42 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0127.Word%20Ladder/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Put dictionary words in a set and begin searches from both the start and end words.
2. Expand the smaller frontier by replacing each character with each possible letter. Track the distance to each new word.
3. When a generated word has already been reached from the opposite side, combine the distances and count the words.

**Example.** For hit to cog through hot, dot, dog, the ladder has five words.
