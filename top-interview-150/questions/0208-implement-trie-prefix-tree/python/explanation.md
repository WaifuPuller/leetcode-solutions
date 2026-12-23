# Implement Trie (Prefix Tree) — python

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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `__init__` and names the values it receives. |
| 21 | Stores or updates a value with `self.children = [None] * 26`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `self.is_end = False`. The expression on the right is evaluated before assignment. |
| 24 | Defines the function `insert` and names the values it receives. |
| 25 | Stores or updates a value with `node = self`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `c in word`. Each iteration updates the loop variables. |
| 27 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 28 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `node.children[idx] = Trie()`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `node.is_end = True`. The expression on the right is evaluated before assignment. |
| 33 | Defines the function `search` and names the values it receives. |
| 34 | Stores or updates a value with `node = self._search_prefix(word)`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `node is not None and node.is_end`. |
| 37 | Defines the function `startsWith` and names the values it receives. |
| 38 | Stores or updates a value with `node = self._search_prefix(prefix)`. The expression on the right is evaluated before assignment. |
| 39 | Ends this function and gives back `node is not None`. |
| 41 | Defines the function `_search_prefix` and names the values it receives. |
| 42 | Stores or updates a value with `node = self`. The expression on the right is evaluated before assignment. |
| 43 | Repeats the enclosed steps using `c in prefix`. Each iteration updates the loop variables. |
| 44 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 45 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 46 | Ends this function and gives back `None`. |
| 47 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 48 | Ends this function and gives back `node`. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0208.Implement%20Trie%20(Prefix%20Tree)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
