# Word Break — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Determine whether a string can be split into dictionary words.

## Follow the approach

Mark each reachable prefix length using earlier reachable prefixes.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `vector<Trie*> children;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `bool isEnd;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `Trie()`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Evaluates or continues `, isEnd(false) {}`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Stores or updates a value with `Trie* node = this`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(char c : word) `. Each iteration updates the loop variables. |
| 16 | Updates a value in place using `c -= 'a'`. |
| 17 | Checks `(!node->children[c]) node->children[c] = new Trie();`. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `node = node->children[c]`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Stores or updates a value with `node->isEnd = true`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 24 | Defines a type that groups related data and operations. |
| 25 | Sets the visibility of the members that follow. |
| 26 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 27 | Evaluates or continues `Trie trie;`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Repeats the enclosed steps using `(auto& w : wordDict) `. Each iteration updates the loop variables. |
| 29 | Evaluates or continues `trie.insert(w);`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `vector<bool> f(n + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Stores or updates a value with `f[n] = true`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `(int i = n - 1; ~i; --i) `. Each iteration updates the loop variables. |
| 35 | Stores or updates a value with `Trie* node = &trie`. The expression on the right is evaluated before assignment. |
| 36 | Repeats the enclosed steps using `(int j = i; j < n; ++j) `. Each iteration updates the loop variables. |
| 37 | Stores or updates a value with `int k = s[j] - 'a'`. The expression on the right is evaluated before assignment. |
| 38 | Checks `(!node->children[k]) `. The following branch runs only when this test is true. |
| 39 | Stops the nearest loop. |
| 40 | Marks the boundary of a code block. |
| 41 | Stores or updates a value with `node = node->children[k]`. The expression on the right is evaluated before assignment. |
| 42 | Checks `(node->isEnd && f[j + 1]) `. The following branch runs only when this test is true. |
| 43 | Stores or updates a value with `f[i] = true`. The expression on the right is evaluated before assignment. |
| 44 | Stops the nearest loop. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |
| 48 | Ends this function and gives back `f[0]`. |
| 49 | Marks the boundary of a code block. |
| 50 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0139.Word%20Break/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Insert dictionary words into a trie so their prefixes can be searched efficiently.
2. Work backward through the string. For each start position, follow trie links while matching characters.
3. Mark a position possible when a complete word ends there and the remaining suffix is already possible.

**Example.** For catsanddog with cat, cats, and, sand and dog, a valid split is cats + and + dog.
