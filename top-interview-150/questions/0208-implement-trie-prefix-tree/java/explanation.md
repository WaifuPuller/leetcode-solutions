# Implement Trie (Prefix Tree) — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Implement a prefix tree.

## Follow the approach

Store one edge per letter and mark nodes that end a word.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private Trie[] children;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private boolean isEnd;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `children = new Trie[26]`. The expression on the right is evaluated before assignment. |
| 10 | Marks the boundary of a code block. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Stores or updates a value with `Trie node = this`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps using `(char c : word.toCharArray()) `. Each iteration updates the loop variables. |
| 15 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 16 | Checks `(node.children[idx] == null) `. The following branch runs only when this test is true. |
| 17 | Stores or updates a value with `node.children[idx] = new Trie()`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `node.isEnd = true`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `Trie node = searchPrefix(word)`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `node != null && node.isEnd`. |
| 27 | Marks the boundary of a code block. |
| 29 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 30 | Stores or updates a value with `Trie node = searchPrefix(prefix)`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `node != null`. |
| 32 | Marks the boundary of a code block. |
| 34 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 35 | Stores or updates a value with `Trie node = this`. The expression on the right is evaluated before assignment. |
| 36 | Repeats the enclosed steps using `(char c : s.toCharArray()) `. Each iteration updates the loop variables. |
| 37 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 38 | Checks `(node.children[idx] == null) `. The following branch runs only when this test is true. |
| 39 | Ends this function and gives back `null`. |
| 40 | Marks the boundary of a code block. |
| 41 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 42 | Marks the boundary of a code block. |
| 43 | Ends this function and gives back `node`. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |
| 47 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 48 | Evaluates or continues `* Your Trie object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 49 | Stores or updates a value with `* Trie obj = new Trie()`. The expression on the right is evaluated before assignment. |
| 50 | Evaluates or continues `* obj.insert(word);`. Read it together with the surrounding lines to see how the result is used. |
| 51 | Stores or updates a value with `* boolean param_2 = obj.search(word)`. The expression on the right is evaluated before assignment. |
| 52 | Stores or updates a value with `* boolean param_3 = obj.startsWith(prefix)`. The expression on the right is evaluated before assignment. |
| 53 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0208.Implement%20Trie%20(Prefix%20Tree)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Each trie node stores up to 26 child links and a flag marking a complete word.
2. Insert a word by following or creating a child for each character. Mark the final node as a word ending.
3. Search follows the same links and checks the ending flag. Prefix search only requires the path to exist.

**Example.** After inserting apple, startsWith(app) is true but search(app) is false.
