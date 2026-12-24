# Minimum Genetic Mutation — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the shortest mutation sequence.

## Follow the approach

Breadth-first search valid gene strings one character change at a time.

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
| 8 | Evaluates or continues `queue<pair<string, int>> q{{{startGene, 0}}};`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `unordered_set<string> vis = {startGene}`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(!q.empty()) ` remains true. |
| 11 | Stores or updates a value with `auto [gene, depth] = q.front()`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Checks `(gene == endGene) `. The following branch runs only when this test is true. |
| 14 | Ends this function and gives back `depth`. |
| 15 | Marks the boundary of a code block. |
| 16 | Repeats the enclosed steps using `(const string& next : bank) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `int c = 2`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps using `(int k = 0; k < 8 && c; ++k) `. Each iteration updates the loop variables. |
| 19 | Updates a value in place using `c -= gene[k] != next[k]`. |
| 20 | Marks the boundary of a code block. |
| 21 | Checks `(c && !(vis.find(next) != vis.end())) `. The following branch runs only when this test is true. |
| 22 | Evaluates or continues `vis.insert(next);`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Evaluates or continues `q.push({next, depth + 1});`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `-1`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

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
