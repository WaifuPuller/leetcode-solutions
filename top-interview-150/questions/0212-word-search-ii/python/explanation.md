# Word Search II — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find dictionary words on a letter board.

## Follow the approach

Search the board while following trie edges and avoiding reused cells.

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
| 19 | Defines the function `findWords` and names the values it receives. |
| 20 | Stores or updates a value with `root = {}`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `word in words`. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `node = root`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `ch in word`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `node = node.setdefault(ch, {})`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `node['$'] = word`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `rows, cols = len(board), len(board[0])`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `result = []`. The expression on the right is evaluated before assignment. |
| 28 | Defines the function `search` and names the values it receives. |
| 29 | Stores or updates a value with `ch = board[r][c]`. The expression on the right is evaluated before assignment. |
| 30 | Checks `ch not in node`. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `no value`. |
| 32 | Stores or updates a value with `child = node[ch]`. The expression on the right is evaluated before assignment. |
| 33 | Checks `'$' in child`. The following branch runs only when this test is true. |
| 34 | Evaluates or continues `result.append(child.pop('$'))`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Stores or updates a value with `board[r][c] = '#'`. The expression on the right is evaluated before assignment. |
| 36 | Repeats the enclosed steps using `nr, nc in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1))`. Each iteration updates the loop variables. |
| 37 | Checks `0 <= nr < rows and 0 <= nc < cols and board[nr][nc] != '#'`. The following branch runs only when this test is true. |
| 38 | Evaluates or continues `search(nr, nc, child)`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Stores or updates a value with `board[r][c] = ch`. The expression on the right is evaluated before assignment. |
| 40 | Repeats the enclosed steps using `r in range(rows)`. Each iteration updates the loop variables. |
| 41 | Repeats the enclosed steps using `c in range(cols)`. Each iteration updates the loop variables. |
| 42 | Evaluates or continues `search(r, c, root)`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Ends this function and gives back `result`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0212.Word%20Search%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
