# Snakes and Ladders — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the fewest dice moves to finish Snakes and Ladders.

## Follow the approach

Breadth-first search board positions, applying snakes and ladders after each roll.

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
| 20 | Defines the function `snakesAndLadders` and names the values it receives. |
| 21 | Stores or updates a value with `n = len(board)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `q = deque([1])`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `vis = {1}`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `m = n * n`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `q` remains true. |
| 27 | Repeats the enclosed steps using `_ in range(len(q))`. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `x = q.popleft()`. The expression on the right is evaluated before assignment. |
| 29 | Checks `x == m`. The following branch runs only when this test is true. |
| 30 | Ends this function and gives back `ans`. |
| 31 | Repeats the enclosed steps using `y in range(x + 1, min(x + 6, m) + 1)`. Each iteration updates the loop variables. |
| 32 | Stores or updates a value with `i, j = divmod(y - 1, n)`. The expression on the right is evaluated before assignment. |
| 33 | Checks `i & 1`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `j = n - j - 1`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `i = n - i - 1`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `z = y if board[i][j] == -1 else board[i][j]`. The expression on the right is evaluated before assignment. |
| 37 | Checks `z not in vis`. The following branch runs only when this test is true. |
| 38 | Evaluates or continues `vis.add(z)`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `q.append(z)`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Updates a value in place using `ans += 1`. |
| 41 | Ends this function and gives back `-1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0909.Snakes%20and%20Ladders/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
