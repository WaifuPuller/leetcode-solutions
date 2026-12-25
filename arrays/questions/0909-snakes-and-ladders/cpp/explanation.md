# Snakes and Ladders — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the fewest dice moves to finish Snakes and Ladders.

## Follow the approach

Breadth-first search board positions, applying snakes and ladders after each roll.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int n = board.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `queue<int> q{{1}};`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int m = n * n`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `vector<bool> vis(m + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `vis[1] = true`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps using `(int ans = 0; !q.empty(); ++ans) `. Each iteration updates the loop variables. |
| 15 | Repeats the enclosed steps using `(int k = q.size(); k > 0; --k) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `int x = q.front()`. The expression on the right is evaluated before assignment. |
| 17 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Checks `(x == m) `. The following branch runs only when this test is true. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Repeats the enclosed steps using `(int y = x + 1; y <= min(x + 6, m); ++y) `. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `int i = (y - 1) / n, j = (y - 1) % n`. The expression on the right is evaluated before assignment. |
| 23 | Checks `(i % 2 == 1) `. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `j = n - j - 1`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `i = n - i - 1`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `int z = board[i][j] == -1 ? y : board[i][j]`. The expression on the right is evaluated before assignment. |
| 28 | Checks `(!vis[z]) `. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `vis[z] = true`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `q.push(z);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Ends this function and gives back `-1`. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0909.Snakes%20and%20Ladders/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Number the squares from the bottom row upward in alternating directions.
2. Use a queue to explore all positions reachable in one dice roll. Convert each square number to its row and column, then follow any snake or ladder.
3. Mark destinations visited and count breadth-first levels. The first time the final square is reached gives the minimum rolls.

**Example.** On a 2 by 2 board without jumps, square 4 is reachable in one roll.
