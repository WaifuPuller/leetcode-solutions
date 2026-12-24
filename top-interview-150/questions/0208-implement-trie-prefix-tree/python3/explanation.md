# Implement Trie (Prefix Tree) — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.children = [None] * 26`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.is_end = False`. The expression on the right is evaluated before assignment. |
| 22 | Defines the function `insert` and names the values it receives. |
| 23 | Stores or updates a value with `node = self`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `c in word`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 26 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `node.children[idx] = Trie()`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `node.is_end = True`. The expression on the right is evaluated before assignment. |
| 31 | Defines the function `search` and names the values it receives. |
| 32 | Stores or updates a value with `node = self._search_prefix(word)`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `node is not None and node.is_end`. |
| 35 | Defines the function `startsWith` and names the values it receives. |
| 36 | Stores or updates a value with `node = self._search_prefix(prefix)`. The expression on the right is evaluated before assignment. |
| 37 | Ends this function and gives back `node is not None`. |
| 39 | Defines the function `_search_prefix` and names the values it receives. |
| 40 | Stores or updates a value with `node = self`. The expression on the right is evaluated before assignment. |
| 41 | Repeats the enclosed steps using `c in prefix`. Each iteration updates the loop variables. |
| 42 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 43 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 44 | Ends this function and gives back `None`. |
| 45 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 46 | Ends this function and gives back `node`. |
| 49 | A comment for the reader. The program does not execute it. |
| 50 | A comment for the reader. The program does not execute it. |
| 51 | A comment for the reader. The program does not execute it. |
| 52 | A comment for the reader. The program does not execute it. |
| 53 | A comment for the reader. The program does not execute it. |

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
