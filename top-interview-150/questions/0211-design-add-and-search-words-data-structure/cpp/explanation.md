# Design Add and Search Words Data Structure — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Search words with a dot wildcard.

## Follow the approach

Store words in a trie and explore all children when the pattern contains a dot.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `vector<trie*> children;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `bool is_end;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `trie() {`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `children = vector<trie*>(26, nullptr)`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `is_end = false`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `trie* cur = this`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps using `(char c : word) `. Each iteration updates the loop variables. |
| 18 | Updates a value in place using `c -= 'a'`. |
| 19 | Checks `(cur->children[c] == nullptr) `. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `cur->children[c] = new trie`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Stores or updates a value with `cur = cur->children[c]`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `cur->is_end = true`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 28 | Defines a type that groups related data and operations. |
| 29 | Sets the visibility of the members that follow. |
| 30 | Evaluates or continues `trie* root;`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Sets the visibility of the members that follow. |
| 33 | Evaluates or continues `WordDictionary()`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Evaluates or continues `: root(new trie) {}`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 37 | Evaluates or continues `root->insert(word);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Marks the boundary of a code block. |
| 40 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 41 | Ends this function and gives back `dfs(word, 0, root)`. |
| 42 | Marks the boundary of a code block. |
| 44 | Sets the visibility of the members that follow. |
| 45 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 46 | Checks `(i == word.size()) `. The following branch runs only when this test is true. |
| 47 | Ends this function and gives back `cur->is_end`. |
| 48 | Marks the boundary of a code block. |
| 49 | Stores or updates a value with `char c = word[i]`. The expression on the right is evaluated before assignment. |
| 50 | Checks `(c != '.') `. The following branch runs only when this test is true. |
| 51 | Stores or updates a value with `trie* child = cur->children[c - 'a']`. The expression on the right is evaluated before assignment. |
| 52 | Checks `(child != nullptr && dfs(word, i + 1, child)) `. The following branch runs only when this test is true. |
| 53 | Ends this function and gives back `true`. |
| 54 | Marks the boundary of a code block. |
| 55 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 56 | Repeats the enclosed steps using `(trie* child : cur->children) `. Each iteration updates the loop variables. |
| 57 | Checks `(child != nullptr && dfs(word, i + 1, child)) `. The following branch runs only when this test is true. |
| 58 | Ends this function and gives back `true`. |
| 59 | Marks the boundary of a code block. |
| 60 | Marks the boundary of a code block. |
| 61 | Marks the boundary of a code block. |
| 62 | Ends this function and gives back `false`. |
| 63 | Marks the boundary of a code block. |
| 64 | Marks the boundary of a code block. |
| 66 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 67 | Evaluates or continues `* Your WordDictionary object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 68 | Stores or updates a value with `* WordDictionary* obj = new WordDictionary()`. The expression on the right is evaluated before assignment. |
| 69 | Evaluates or continues `* obj->addWord(word);`. Read it together with the surrounding lines to see how the result is used. |
| 70 | Stores or updates a value with `* bool param_2 = obj->search(word)`. The expression on the right is evaluated before assignment. |
| 71 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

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
