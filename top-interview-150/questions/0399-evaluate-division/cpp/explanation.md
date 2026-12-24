# Evaluate Division — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Evaluate ratios between variables.

## Follow the approach

Build a weighted graph and multiply edge ratios along a connecting path.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `unordered_map<string, string> p;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `unordered_map<string, double> w;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `int n = equations.size()`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(auto e : equations) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `p[e[0]] = e[0]`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `p[e[1]] = e[1]`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `w[e[0]] = 1.0`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `w[e[1]] = 1.0`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 19 | Stores or updates a value with `vector<string> e = equations[i]`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `string a = e[0], b = e[1]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `string pa = find(a), pb = find(b)`. The expression on the right is evaluated before assignment. |
| 22 | Checks `(pa == pb) continue;`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `p[pa] = pb`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `w[pa] = w[b] * values[i] / w[a]`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `int m = queries.size()`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `vector<double> ans(m);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 29 | Stores or updates a value with `string c = queries[i][0], d = queries[i][1]`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `ans[i] = p.find(c) == p.end() \\|\\| p.find(d) == p.end() \\|\\| find(c) != find(d) ? -1.0 : w[c] / w[d]`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `ans`. |
| 33 | Marks the boundary of a code block. |
| 35 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 36 | Checks `(p[x] != x) `. The following branch runs only when this test is true. |
| 37 | Stores or updates a value with `string origin = p[x]`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `p[x] = find(p[x])`. The expression on the right is evaluated before assignment. |
| 39 | Updates a value in place using `w[x] *= w[origin]`. |
| 40 | Marks the boundary of a code block. |
| 41 | Ends this function and gives back `p[x]`. |
| 42 | Marks the boundary of a code block. |
| 43 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0399.Evaluate%20Division/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Represent each variable by a parent and a weight relating it to its parent.
2. Find and compress parent paths while multiplying weights. Merge the roots of variables in each known equation using the given ratio.
3. For a query, return -1 if either variable is unknown or their roots differ. Otherwise divide their weights.

**Example.** If a/b = 2 and b/c = 3, then a/c = 6.
