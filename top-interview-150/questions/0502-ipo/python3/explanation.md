# IPO — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Maximize project profit under a capital limit.

## Follow the approach

Add affordable projects to a max-heap and select the most profitable next.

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
| 18 | Defines the function `findMaximizedCapital` and names the values it receives. |
| 19 | Evaluates or continues `self, k: int, w: int, profits: list[int], capital: list[int]`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `) -> int:`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Stores or updates a value with `h1 = [(c, p) for c, p in zip(capital, profits)]`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `heapify(h1)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Stores or updates a value with `h2 = []`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `k` remains true. |
| 25 | Repeats the enclosed steps while `h1 and h1[0][0] <= w` remains true. |
| 26 | Evaluates or continues `heappush(h2, -heappop(h1)[1])`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Checks `not h2`. The following branch runs only when this test is true. |
| 28 | Stops the nearest loop. |
| 29 | Updates a value in place using `w -= heappop(h2)`. |
| 30 | Updates a value in place using `k -= 1`. |
| 31 | Ends this function and gives back `w`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0502.IPO/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Keep projects ordered by required capital and available profits in a max-heap.
2. Move every project affordable with current capital into the profit heap.
3. Choose the largest available profit, add it to capital and repeat up to k times. Stop if no project is affordable.

**Example.** With capital 0 and an available profit of 1, taking it may unlock a project requiring 1.
