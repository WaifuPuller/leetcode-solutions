# Combinations — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

List all k-element combinations from 1 through n.

## Follow the approach

Choose increasing numbers recursively and backtrack after each choice.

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
| 8 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<int> t;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `function<void(int)> dfs = [&](int i) {`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(t.size() == k) `. The following branch runs only when this test is true. |
| 12 | Evaluates or continues `ans.emplace_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Ends this function and gives back `no value`. |
| 14 | Marks the boundary of a code block. |
| 15 | Checks `(i > n) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `no value`. |
| 17 | Marks the boundary of a code block. |
| 18 | Repeats the enclosed steps using `(int j = i; j <= n; ++j) `. Each iteration updates the loop variables. |
| 19 | Evaluates or continues `t.emplace_back(j);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `dfs(j + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `t.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `dfs(1);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Ends this function and gives back `ans`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0077.Combinations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Build a list of selected numbers in increasing order.
2. From the next available number, try each choice through n and recurse with a larger starting number.
3. Save a copy when k numbers are selected, then undo the last choice.

**Example.** For n = 3 and k = 2, the combinations are [1,2], [1,3] and [2,3].
