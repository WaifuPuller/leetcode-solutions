# Minimum Genetic Mutation — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the shortest mutation sequence.

## Follow the approach

Breadth-first search valid gene strings one character change at a time.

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
| 18 | Defines the function `minMutation` and names the values it receives. |
| 19 | Stores or updates a value with `q = deque([(startGene, 0)])`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `vis = {startGene}`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps while `q` remains true. |
| 22 | Stores or updates a value with `gene, depth = q.popleft()`. The expression on the right is evaluated before assignment. |
| 23 | Checks `gene == endGene`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `depth`. |
| 25 | Repeats the enclosed steps using `nxt in bank`. Each iteration updates the loop variables. |
| 26 | Stores or updates a value with `diff = sum(a != b for a, b in zip(gene, nxt))`. The expression on the right is evaluated before assignment. |
| 27 | Checks `diff == 1 and nxt not in vis`. The following branch runs only when this test is true. |
| 28 | Evaluates or continues `q.append((nxt, depth + 1))`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Evaluates or continues `vis.add(nxt)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Ends this function and gives back `-1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0433.Minimum%20Genetic%20Mutation/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Place the starting gene and distance zero in a queue.
2. From each gene, consider bank entries that differ in exactly one character and have not been visited.
3. Enqueue them with distance one greater. Return the distance when the end gene is reached or -1 if none is reachable.

**Example.** Changing AACCGGTT to AACCGGTA takes one mutation if the latter is in the bank.
