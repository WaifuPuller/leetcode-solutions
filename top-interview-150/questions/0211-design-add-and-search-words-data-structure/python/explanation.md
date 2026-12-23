# Design Add and Search Words Data Structure — python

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
| 24 | Defines a type that groups related data and operations. |
| 26 | Defines the function `__init__` and names the values it receives. |
| 27 | Stores or updates a value with `self.trie = Trie()`. The expression on the right is evaluated before assignment. |
| 29 | Defines the function `addWord` and names the values it receives. |
| 30 | Stores or updates a value with `node = self.trie`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps using `c in word`. Each iteration updates the loop variables. |
| 32 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 33 | Checks `node.children[idx] is None`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `node.children[idx] = Trie()`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `node.is_end = True`. The expression on the right is evaluated before assignment. |
| 38 | Defines the function `search` and names the values it receives. |
| 40 | Defines the function `search` and names the values it receives. |
| 41 | Repeats the enclosed steps using `i in range(len(word))`. Each iteration updates the loop variables. |
| 42 | Stores or updates a value with `c = word[i]`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 44 | Checks `c != '.' and node.children[idx] is None`. The following branch runs only when this test is true. |
| 45 | Ends this function and gives back `False`. |
| 46 | Checks `c == '.'`. The following branch runs only when this test is true. |
| 47 | Repeats the enclosed steps using `child in node.children`. Each iteration updates the loop variables. |
| 48 | Checks `child is not None and search(word[i + 1:], child)`. The following branch runs only when this test is true. |
| 49 | Ends this function and gives back `True`. |
| 50 | Ends this function and gives back `False`. |
| 51 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 52 | Ends this function and gives back `node.is_end`. |
| 53 | Ends this function and gives back `search(word, self.trie)`. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0211.Design%20Add%20and%20Search%20Words%20Data%20Structure/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
