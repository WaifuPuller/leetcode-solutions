# Design Add and Search Words Data Structure — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 23 | Defines a type that groups related data and operations. |
| 24 | Defines the function `__init__` and names the values it receives. |
| 25 | Stores or updates a value with `self.trie = Trie()`. The expression on the right is evaluated before assignment. |
| 27 | Defines the function `addWord` and names the values it receives. |
| 28 | Stores or updates a value with `node = self.trie`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `c in word`. Each iteration updates the loop variables. |
| 30 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 31 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 32 | Stores or updates a value with `node.children[idx] = Trie()`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `node.is_end = True`. The expression on the right is evaluated before assignment. |
| 36 | Defines the function `search` and names the values it receives. |
| 37 | Defines the function `search` and names the values it receives. |
| 38 | Repeats the enclosed steps using `i in range(len(word))`. Each iteration updates the loop variables. |
| 39 | Stores or updates a value with `c = word[i]`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 41 | Checks `c != '.' and node.children[idx] is None`. The following branch runs only when this test is true. |
| 42 | Ends this function and gives back `False`. |
| 43 | Checks `c == '.'`. The following branch runs only when this test is true. |
| 44 | Repeats the enclosed steps using `child in node.children`. Each iteration updates the loop variables. |
| 45 | Checks `child is not None and search(word[i + 1 :], child)`. The following branch runs only when this test is true. |
| 46 | Ends this function and gives back `True`. |
| 47 | Ends this function and gives back `False`. |
| 48 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 49 | Ends this function and gives back `node.is_end`. |
| 51 | Ends this function and gives back `search(word, self.trie)`. |
| 54 | A comment for the reader. The program does not execute it. |
| 55 | A comment for the reader. The program does not execute it. |
| 56 | A comment for the reader. The program does not execute it. |
| 57 | A comment for the reader. The program does not execute it. |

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
