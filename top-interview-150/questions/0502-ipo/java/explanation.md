# IPO — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = capital.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `PriorityQueue<int[]> q1 = new PriorityQueue<>((a, b) -> a[0] - b[0])`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 9 | Evaluates or continues `q1.offer(new int[] {capital[i], profits[i]});`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Marks the boundary of a code block. |
| 11 | Stores or updates a value with `PriorityQueue<Integer> q2 = new PriorityQueue<>((a, b) -> b - a)`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps while `(k-- > 0) ` remains true. |
| 13 | Repeats the enclosed steps while `(!q1.isEmpty() && q1.peek()[0] <= w) ` remains true. |
| 14 | Evaluates or continues `q2.offer(q1.poll()[1]);`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Marks the boundary of a code block. |
| 16 | Checks `(q2.isEmpty()) `. The following branch runs only when this test is true. |
| 17 | Stops the nearest loop. |
| 18 | Marks the boundary of a code block. |
| 19 | Updates a value in place using `w += q2.poll()`. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `w`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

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
