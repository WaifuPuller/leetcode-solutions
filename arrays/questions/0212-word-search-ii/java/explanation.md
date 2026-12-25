# Word Search II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find dictionary words on a letter board.

## Follow the approach

Search the board while following trie edges and avoiding reused cells.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `Trie[] children = new Trie[26]`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `int ref = -1`. The expression on the right is evaluated before assignment. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `Trie node = this`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < w.length(); ++i) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `int j = w.charAt(i) - 'a'`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(node.children[j] == null) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `node.children[j] = new Trie()`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `node = node.children[j]`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Stores or updates a value with `node.ref = ref`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 21 | Defines a type that groups related data and operations. |
| 22 | Evaluates or continues `private char[][] board;`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Evaluates or continues `private String[] words;`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Stores or updates a value with `private List<String> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 26 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 27 | Stores or updates a value with `this.board = board`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `this.words = words`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `Trie tree = new Trie()`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `(int i = 0; i < words.length; ++i) `. Each iteration updates the loop variables. |
| 31 | Evaluates or continues `tree.insert(words[i], i);`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Marks the boundary of a code block. |
| 33 | Stores or updates a value with `int m = board.length, n = board[0].length`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 35 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 36 | Evaluates or continues `dfs(tree, i, j);`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |
| 39 | Ends this function and gives back `ans`. |
| 40 | Marks the boundary of a code block. |
| 42 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 43 | Stores or updates a value with `int idx = board[i][j] - 'a'`. The expression on the right is evaluated before assignment. |
| 44 | Checks `(node.children[idx] == null) `. The following branch runs only when this test is true. |
| 45 | Ends this function and gives back `no value`. |
| 46 | Marks the boundary of a code block. |
| 47 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 48 | Checks `(node.ref != -1) `. The following branch runs only when this test is true. |
| 49 | Evaluates or continues `ans.add(words[node.ref]);`. Read it together with the surrounding lines to see how the result is used. |
| 50 | Stores or updates a value with `node.ref = -1`. The expression on the right is evaluated before assignment. |
| 51 | Marks the boundary of a code block. |
| 52 | Stores or updates a value with `char c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 53 | Stores or updates a value with `board[i][j] = '#'`. The expression on the right is evaluated before assignment. |
| 54 | Stores or updates a value with `int[] dirs = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 55 | Repeats the enclosed steps using `(int k = 0; k < 4; ++k) `. Each iteration updates the loop variables. |
| 56 | Stores or updates a value with `int x = i + dirs[k], y = j + dirs[k + 1]`. The expression on the right is evaluated before assignment. |
| 57 | Checks `(x >= 0 && x < board.length && y >= 0 && y < board[0].length && board[x][y] != '#') `. The following branch runs only when this test is true. |
| 58 | Evaluates or continues `dfs(node, x, y);`. Read it together with the surrounding lines to see how the result is used. |
| 59 | Marks the boundary of a code block. |
| 60 | Marks the boundary of a code block. |
| 61 | Stores or updates a value with `board[i][j] = c`. The expression on the right is evaluated before assignment. |
| 62 | Marks the boundary of a code block. |
| 63 | Marks the boundary of a code block. |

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
