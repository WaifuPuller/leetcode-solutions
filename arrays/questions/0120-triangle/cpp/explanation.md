# Triangle — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the minimum path sum through a triangle.

## Follow the approach

Work upward, adding the smaller of the two child costs.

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
| 8 | Stores or updates a value with `int n = triangle.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<int> f(n + 1, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(int i = n - 1; i >= 0; --i) `. Each iteration updates the loop variables. |
| 11 | Repeats the enclosed steps using `(int j = 0; j <= i; ++j) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[j] = min(f[j], f[j + 1]) + triangle[i][j]`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `f[0]`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0120.Triangle/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Start at the bottom of the triangle, where no further move is needed.
2. For each value one row higher, add the smaller of the two reachable totals below it.
3. Reuse a one-dimensional array for these totals. The top entry becomes the minimum path sum.

**Example.** For [[2],[3,4],[6,5,7]], the minimum path 2+3+5 sums to 10.
