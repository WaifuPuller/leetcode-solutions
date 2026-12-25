# Word Search II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find dictionary words on a letter board.

## Follow the approach

Search the board while following trie edges and avoiding reused cells.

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
| 8 | Evaluates or continues `int ref;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `Trie()`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Evaluates or continues `, ref(-1) {}`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Stores or updates a value with `Trie* node = this`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps using `(char c : w) `. Each iteration updates the loop variables. |
| 17 | Updates a value in place using `c -= 'a'`. |
| 18 | Checks `(!node->children[c]) `. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `node->children[c] = new Trie()`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `node = node->children[c]`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Stores or updates a value with `node->ref = ref`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 27 | Defines a type that groups related data and operations. |
| 28 | Sets the visibility of the members that follow. |
| 29 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 30 | Stores or updates a value with `Trie* tree = new Trie()`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps using `(int i = 0; i < words.size(); ++i) `. Each iteration updates the loop variables. |
| 32 | Evaluates or continues `tree->insert(words[i], i);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Marks the boundary of a code block. |
| 34 | Evaluates or continues `vector<string> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Stores or updates a value with `int m = board.size(), n = board[0].size()`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `function<void(Trie*, int, int)> dfs = [&](Trie* node, int i, int j) {`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `int idx = board[i][j] - 'a'`. The expression on the right is evaluated before assignment. |
| 39 | Checks `(!node->children[idx]) `. The following branch runs only when this test is true. |
| 40 | Ends this function and gives back `no value`. |
| 41 | Marks the boundary of a code block. |
| 42 | Stores or updates a value with `node = node->children[idx]`. The expression on the right is evaluated before assignment. |
| 43 | Checks `(node->ref != -1) `. The following branch runs only when this test is true. |
| 44 | Evaluates or continues `ans.emplace_back(words[node->ref]);`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Stores or updates a value with `node->ref = -1`. The expression on the right is evaluated before assignment. |
| 46 | Marks the boundary of a code block. |
| 47 | Stores or updates a value with `int dirs[5] = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 48 | Stores or updates a value with `char c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 49 | Stores or updates a value with `board[i][j] = '#'`. The expression on the right is evaluated before assignment. |
| 50 | Repeats the enclosed steps using `(int k = 0; k < 4; ++k) `. Each iteration updates the loop variables. |
| 51 | Stores or updates a value with `int x = i + dirs[k], y = j + dirs[k + 1]`. The expression on the right is evaluated before assignment. |
| 52 | Checks `(x >= 0 && x < m && y >= 0 && y < n && board[x][y] != '#') `. The following branch runs only when this test is true. |
| 53 | Evaluates or continues `dfs(node, x, y);`. Read it together with the surrounding lines to see how the result is used. |
| 54 | Marks the boundary of a code block. |
| 55 | Marks the boundary of a code block. |
| 56 | Stores or updates a value with `board[i][j] = c`. The expression on the right is evaluated before assignment. |
| 57 | Marks the boundary of a code block. |
| 59 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 60 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 61 | Evaluates or continues `dfs(tree, i, j);`. Read it together with the surrounding lines to see how the result is used. |
| 62 | Marks the boundary of a code block. |
| 63 | Marks the boundary of a code block. |
| 64 | Ends this function and gives back `ans`. |
| 65 | Marks the boundary of a code block. |
| 66 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0212.Word%20Search%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Insert the requested words into a trie so common prefixes share nodes.
2. Start a search at each board cell. Follow matching trie links, mark the current cell as used and explore its neighbors.
3. Record a word at an ending marker only once. Restore the board cell when returning so other paths can use it.

**Example.** On a board containing o, a, t in a path, oat can be reported if it is in the dictionary.
