# IPO — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Maximize project profit under a capital limit.

## Follow the approach

Add affordable projects to a max-heap and select the most profitable next.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 7 | Defines a type that groups related data and operations. |
| 8 | Sets the visibility of the members that follow. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Evaluates or continues `priority_queue<pii, vector<pii>, greater<pii>> q1;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int n = profits.size()`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 13 | Evaluates or continues `q1.push({capital[i], profits[i]});`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Marks the boundary of a code block. |
| 15 | Evaluates or continues `priority_queue<int> q2;`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps while `(k--) ` remains true. |
| 17 | Repeats the enclosed steps while `(!q1.empty() && q1.top().first <= w) ` remains true. |
| 18 | Evaluates or continues `q2.push(q1.top().second);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `q1.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Checks `(q2.empty()) `. The following branch runs only when this test is true. |
| 22 | Stops the nearest loop. |
| 23 | Marks the boundary of a code block. |
| 24 | Updates a value in place using `w += q2.top()`. |
| 25 | Evaluates or continues `q2.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `w`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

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
