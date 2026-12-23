# Russian Doll Envelopes — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the largest chain of nesting envelopes.

## Follow the approach

Sort widths ascending and heights descending, then find a longest increasing sequence of heights.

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
| 8 | Evaluates or continues `sort(envelopes.begin(), envelopes.end(), [](const auto& e1, const auto& e2) {`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Ends this function and gives back `e1[0] < e2[0] \\|\\| (e1[0] == e2[0] && e1[1] > e2[1])`. |
| 10 | Evaluates or continues `});`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int n = envelopes.size()`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `vector<int> d{envelopes[0][1]};`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `int x = envelopes[i][1]`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(x > d[d.size() - 1])`. The following branch runs only when this test is true. |
| 16 | Evaluates or continues `d.push_back(x);`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Runs the alternative branch when the preceding condition was false. |
| 18 | Stores or updates a value with `int idx = lower_bound(d.begin(), d.end(), x) - d.begin()`. The expression on the right is evaluated before assignment. |
| 19 | Checks `(idx == d.size()) idx = 0;`. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `d[idx] = x`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `d.size()`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0354.Russian%20Doll%20Envelopes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort envelopes by increasing width and by decreasing height when widths tie.
2. Find the longest strictly increasing subsequence of heights using a list of best ending heights.
3. Append a larger height or replace the first height at least as large. The list length is the answer.

**Example.** For [ [2, 3], [2, 4], [3, 5] ], the equal widths cannot nest, so the maximum is 2.
