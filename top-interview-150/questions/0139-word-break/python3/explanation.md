# Word Break — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 19 | Stores or updates a value with `self.children: list[Trie \\| None] = [None] * 26`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.isEnd = False`. The expression on the right is evaluated before assignment. |
| 22 | Defines the function `insert` and names the values it receives. |
| 23 | Stores or updates a value with `node = self`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `c in w`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `idx = ord(c) - ord('a')`. The expression on the right is evaluated before assignment. |
| 26 | Checks `not node.children[idx]`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `node.children[idx] = Trie()`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `node.isEnd = True`. The expression on the right is evaluated before assignment. |
| 32 | Defines a type that groups related data and operations. |
| 33 | Defines the function `wordBreak` and names the values it receives. |
| 34 | Stores or updates a value with `trie = Trie()`. The expression on the right is evaluated before assignment. |
| 35 | Repeats the enclosed steps using `w in wordDict`. Each iteration updates the loop variables. |
| 36 | Evaluates or continues `trie.insert(w)`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Stores or updates a value with `n = len(s)`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `f = [False] * (n + 1)`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `f[n] = True`. The expression on the right is evaluated before assignment. |
| 40 | Repeats the enclosed steps using `i in range(n - 1, -1, -1)`. Each iteration updates the loop variables. |
| 41 | Stores or updates a value with `node = trie`. The expression on the right is evaluated before assignment. |
| 42 | Repeats the enclosed steps using `j in range(i, n)`. Each iteration updates the loop variables. |
| 43 | Stores or updates a value with `idx = ord(s[j]) - ord('a')`. The expression on the right is evaluated before assignment. |
| 44 | Checks `not node.children[idx]`. The following branch runs only when this test is true. |
| 45 | Stops the nearest loop. |
| 46 | Stores or updates a value with `node = node.children[idx]`. The expression on the right is evaluated before assignment. |
| 47 | Checks `node.isEnd and f[j + 1]`. The following branch runs only when this test is true. |
| 48 | Stores or updates a value with `f[i] = True`. The expression on the right is evaluated before assignment. |
| 49 | Stops the nearest loop. |
| 50 | Ends this function and gives back `f[0]`. |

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
