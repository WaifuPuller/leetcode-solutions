# Minimum Genetic Mutation — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Deque<String> q = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `q.offer(startGene);`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Stores or updates a value with `Set<String> vis = new HashSet<>()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vis.add(startGene);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int depth = 0`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(!q.isEmpty()) ` remains true. |
| 12 | Repeats the enclosed steps using `(int m = q.size(); m > 0; --m) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `String gene = q.poll()`. The expression on the right is evaluated before assignment. |
| 14 | Checks `(gene.equals(endGene)) `. The following branch runs only when this test is true. |
| 15 | Ends this function and gives back `depth`. |
| 16 | Marks the boundary of a code block. |
| 17 | Repeats the enclosed steps using `(String next : bank) `. Each iteration updates the loop variables. |
| 18 | Stores or updates a value with `int c = 2`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps using `(int k = 0; k < 8 && c > 0; ++k) `. Each iteration updates the loop variables. |
| 20 | Checks `(gene.charAt(k) != next.charAt(k)) `. The following branch runs only when this test is true. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Checks `(c > 0 && !vis.contains(next)) `. The following branch runs only when this test is true. |
| 25 | Evaluates or continues `q.offer(next);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `vis.add(next);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Updates a value in place using `++depth`. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `-1`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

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
