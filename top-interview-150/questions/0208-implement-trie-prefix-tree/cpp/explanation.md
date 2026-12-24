# Implement Trie (Prefix Tree) — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Implement a prefix tree.

## Follow the approach

Store one edge per letter and mark nodes that end a word.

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
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `Trie* node = this`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(char c : s) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 14 | Checks `(!node->children[idx]) return nullptr;`. The following branch runs only when this test is true. |
| 15 | Stores or updates a value with `node = node->children[idx]`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `node`. |
| 18 | Marks the boundary of a code block. |
| 20 | Sets the visibility of the members that follow. |
| 21 | Evaluates or continues `Trie()`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Evaluates or continues `, isEnd(false) {}`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 26 | Stores or updates a value with `Trie* node = this`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `(char c : word) `. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `int idx = c - 'a'`. The expression on the right is evaluated before assignment. |
| 29 | Checks `(!node->children[idx]) node->children[idx] = new Trie();`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `node = node->children[idx]`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 32 | Stores or updates a value with `node->isEnd = true`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 35 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 36 | Stores or updates a value with `Trie* node = searchPrefix(word)`. The expression on the right is evaluated before assignment. |
| 37 | Ends this function and gives back `node != nullptr && node->isEnd`. |
| 38 | Marks the boundary of a code block. |
| 40 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 41 | Stores or updates a value with `Trie* node = searchPrefix(prefix)`. The expression on the right is evaluated before assignment. |
| 42 | Ends this function and gives back `node != nullptr`. |
| 43 | Marks the boundary of a code block. |
| 44 | Marks the boundary of a code block. |
| 46 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 47 | Evaluates or continues `* Your Trie object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 48 | Stores or updates a value with `* Trie* obj = new Trie()`. The expression on the right is evaluated before assignment. |
| 49 | Evaluates or continues `* obj->insert(word);`. Read it together with the surrounding lines to see how the result is used. |
| 50 | Stores or updates a value with `* bool param_2 = obj->search(word)`. The expression on the right is evaluated before assignment. |
| 51 | Stores or updates a value with `* bool param_3 = obj->startsWith(prefix)`. The expression on the right is evaluated before assignment. |
| 52 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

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
