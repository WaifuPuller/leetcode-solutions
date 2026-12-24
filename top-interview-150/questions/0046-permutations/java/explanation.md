# Permutations — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

List all permutations of distinct numbers.

## Follow the approach

Choose an unused value for each position and undo the choice afterward.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private List<List<Integer>> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `private List<Integer> t = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `private boolean[] vis;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `private int[] nums;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `this.nums = nums`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `vis = new boolean[nums.length]`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Ends this function and gives back `ans`. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Checks `(i == nums.length) `. The following branch runs only when this test is true. |
| 19 | Evaluates or continues `ans.add(new ArrayList<>(t));`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Ends this function and gives back `no value`. |
| 21 | Marks the boundary of a code block. |
| 22 | Repeats the enclosed steps using `(int j = 0; j < nums.length; ++j) `. Each iteration updates the loop variables. |
| 23 | Checks `(!vis[j]) `. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `vis[j] = true`. The expression on the right is evaluated before assignment. |
| 25 | Evaluates or continues `t.add(nums[j]);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `t.remove(t.size() - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `vis[j] = false`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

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
