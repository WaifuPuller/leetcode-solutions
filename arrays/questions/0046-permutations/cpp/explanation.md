# Permutations — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

List all permutations of distinct numbers.

## Follow the approach

Choose an unused value for each position and undo the choice afterward.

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
| 8 | Stores or updates a value with `int n = nums.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `vector<int> t(n);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `vector<bool> vis(n);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `auto dfs = [&](this auto&& dfs, int i) -> void {`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(i == n) `. The following branch runs only when this test is true. |
| 14 | Evaluates or continues `ans.emplace_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Ends this function and gives back `no value`. |
| 16 | Marks the boundary of a code block. |
| 17 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 18 | Checks `(!vis[j]) `. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `vis[j] = true`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `t[i] = nums[j]`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `vis[j] = false`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Ends this function and gives back `ans`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0046.Permutations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track which input positions have already been used in the current permutation.
2. Choose an unused position for the next output slot and recursively fill the remaining slots.
3. When every slot is filled, save a copy. Mark the chosen position unused when backtracking.

**Example.** For [1,2], the outputs are [1,2] and [2,1].
