# Combination Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find combinations summing to a target.

## Follow the approach

Try each candidate from the current position and recurse on the remaining sum.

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
| 8 | Evaluates or continues `sort(candidates.begin(), candidates.end());`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `vector<int> t;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `function<void(int, int)> dfs = [&](int i, int s) {`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(s == 0) `. The following branch runs only when this test is true. |
| 13 | Evaluates or continues `ans.emplace_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Ends this function and gives back `no value`. |
| 15 | Marks the boundary of a code block. |
| 16 | Checks `(i >= candidates.size() \\|\\| s < candidates[i]) `. The following branch runs only when this test is true. |
| 17 | Ends this function and gives back `no value`. |
| 18 | Marks the boundary of a code block. |
| 19 | Evaluates or continues `dfs(i + 1, s);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `t.push_back(candidates[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `dfs(i, s - candidates[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `t.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `dfs(0, target);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Ends this function and gives back `ans`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0039.Combination%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
