# Design Add and Search Words Data Structure — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Search words with a dot wildcard.

## Follow the approach

Store words in a trie and explore all children when the pattern contains a dot.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `Trie[] children = new Trie[26]`. The expression on the right is evaluated before assignment. |
| 6 | Evaluates or continues `boolean isEnd;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Marks the boundary of a code block. |
| 9 | Defines a type that groups related data and operations. |
| 10 | Evaluates or continues `private Trie trie;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `/** Initialize your data structure here. */`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Stores or updates a value with `trie = new Trie()`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Stores or updates a value with `Trie node = trie`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps using `(char c : word.toCharArray()) `. Each iteration updates the loop variables. |
| 20 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(node.children[idx] == null) `. The following branch runs only when this test is true. |
| 22 | Stores or updates a value with `node.children[idx] = new Trie()`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `node.isEnd = true`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 29 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 30 | Ends this function and gives back `search(word, trie)`. |
| 31 | Marks the boundary of a code block. |
| 33 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 34 | Repeats the enclosed steps using `(int i = 0; i < word.length(); ++i) `. Each iteration updates the loop variables. |
| 35 | Stores or updates a value with `char c = word.charAt(i)`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 37 | Checks `(c != '.' && node.children[idx] == null) `. The following branch runs only when this test is true. |
| 38 | Ends this function and gives back `false`. |
| 39 | Marks the boundary of a code block. |
| 40 | Checks `(c == '.') `. The following branch runs only when this test is true. |
| 41 | Repeats the enclosed steps using `(Trie child : node.children) `. Each iteration updates the loop variables. |
| 42 | Checks `(child != null && search(word.substring(i + 1), child)) `. The following branch runs only when this test is true. |
| 43 | Ends this function and gives back `true`. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |
| 46 | Ends this function and gives back `false`. |
| 47 | Marks the boundary of a code block. |
| 48 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 49 | Marks the boundary of a code block. |
| 50 | Ends this function and gives back `node.isEnd`. |
| 51 | Marks the boundary of a code block. |
| 52 | Marks the boundary of a code block. |
| 54 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 55 | Evaluates or continues `* Your WordDictionary object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 56 | Stores or updates a value with `* WordDictionary obj = new WordDictionary()`. The expression on the right is evaluated before assignment. |
| 57 | Evaluates or continues `* obj.addWord(word);`. Read it together with the surrounding lines to see how the result is used. |
| 58 | Stores or updates a value with `* boolean param_2 = obj.search(word)`. The expression on the right is evaluated before assignment. |
| 59 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0211.Design%20Add%20and%20Search%20Words%20Data%20Structure/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Store added words in a trie, creating a child for each missing character.
2. For an ordinary character, follow its matching child. For a dot, try every existing child recursively.
3. A search succeeds only if it consumes all characters at a node marked as a word ending.

**Example.** After adding bad and dad, .ad matches either word while .aa matches neither.
