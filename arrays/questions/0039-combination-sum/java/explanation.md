# Combination Sum — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find combinations summing to a target.

## Follow the approach

Try each candidate from the current position and recurse on the remaining sum.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private List<List<Integer>> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `private List<Integer> t = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `private int[] candidates;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Evaluates or continues `Arrays.sort(candidates);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `this.candidates = candidates`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `dfs(0, target);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Ends this function and gives back `ans`. |
| 14 | Marks the boundary of a code block. |
| 16 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 17 | Checks `(s == 0) `. The following branch runs only when this test is true. |
| 18 | Evaluates or continues `ans.add(new ArrayList(t));`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Ends this function and gives back `no value`. |
| 20 | Marks the boundary of a code block. |
| 21 | Checks `(i >= candidates.length \\|\\| s < candidates[i]) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `no value`. |
| 23 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `dfs(i + 1, s);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `t.add(candidates[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `dfs(i, s - candidates[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `t.remove(t.size() - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0039.Combination%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Sort candidates and track the remaining target and current candidate index.
2. Explore skipping the current candidate or taking it and keeping the same index so it can be reused.
3. Save a copy when the remainder is zero. Stop when no candidate can fit, and undo each taken value.

**Example.** For [2,3] and target 6, the answers are [2,2,2] and [3,3].
