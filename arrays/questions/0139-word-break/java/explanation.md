# Word Break — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Determine whether a string can be split into dictionary words.

## Follow the approach

Mark each reachable prefix length using earlier reachable prefixes.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Trie trie = new Trie()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(String w : wordDict) `. Each iteration updates the loop variables. |
| 8 | Evaluates or continues `trie.insert(w);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `int n = s.length()`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `boolean[] f = new boolean[n + 1]`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `f[n] = true`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int i = n - 1; i >= 0; --i) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `Trie node = trie`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(int j = i; j < n; ++j) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `int k = s.charAt(j) - 'a'`. The expression on the right is evaluated before assignment. |
| 17 | Checks `(node.children[k] == null) `. The following branch runs only when this test is true. |
| 18 | Stops the nearest loop. |
| 19 | Marks the boundary of a code block. |
| 20 | Stores or updates a value with `node = node.children[k]`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(node.isEnd && f[j + 1]) `. The following branch runs only when this test is true. |
| 22 | Stores or updates a value with `f[i] = true`. The expression on the right is evaluated before assignment. |
| 23 | Stops the nearest loop. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `f[0]`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 31 | Defines a type that groups related data and operations. |
| 32 | Stores or updates a value with `Trie[] children = new Trie[26]`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `boolean isEnd = false`. The expression on the right is evaluated before assignment. |
| 35 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 36 | Stores or updates a value with `Trie node = this`. The expression on the right is evaluated before assignment. |
| 37 | Repeats the enclosed steps using `(int i = 0; i < w.length(); ++i) `. Each iteration updates the loop variables. |
| 38 | Stores or updates a value with `int j = w.charAt(i) - 'a'`. The expression on the right is evaluated before assignment. |
| 39 | Checks `(node.children[j] == null) `. The following branch runs only when this test is true. |
| 40 | Stores or updates a value with `node.children[j] = new Trie()`. The expression on the right is evaluated before assignment. |
| 41 | Marks the boundary of a code block. |
| 42 | Stores or updates a value with `node = node.children[j]`. The expression on the right is evaluated before assignment. |
| 43 | Marks the boundary of a code block. |
| 44 | Stores or updates a value with `node.isEnd = true`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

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
