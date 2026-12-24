# Average of Levels in Binary Tree — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Average values at each tree level.

## Follow the approach

Sum the nodes of each breadth-first level and divide by its size.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* Definition for a binary tree node.`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `* struct TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     TreeNode *left;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     TreeNode *right;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `*     TreeNode() : val(0), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `*     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Makes names from a library or namespace available to the solution. |
| 19 | Defines a type that groups related data and operations. |
| 20 | Sets the visibility of the members that follow. |
| 21 | Evaluates or continues `vector<ll> s;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `vector<int> cnt;`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Evaluates or continues `dfs(root, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `vector<double> ans(s.size());`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Repeats the enclosed steps using `(int i = 0; i < s.size(); ++i) `. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `ans[i] = (s[i] * 1.0 / cnt[i])`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `ans`. |
| 31 | Marks the boundary of a code block. |
| 33 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 34 | Checks `(!root) return;`. The following branch runs only when this test is true. |
| 35 | Checks `(s.size() == i) `. The following branch runs only when this test is true. |
| 36 | Evaluates or continues `s.push_back(root->val);`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Evaluates or continues `cnt.push_back(1);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Updates a value in place using `s[i] += root->val`. |
| 40 | Updates a value in place using `cnt[i]++`. |
| 41 | Marks the boundary of a code block. |
| 42 | Evaluates or continues `dfs(root->left, i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Evaluates or continues `dfs(root->right, i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0637.Average%20of%20Levels%20in%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track a sum and a node count for each depth.
2. Visit each node and add its value to the sum for its depth, increasing the count by one.
3. Divide each depth's sum by its count to produce the averages.

**Example.** For levels [3], [9,20], [15,7], the averages are 3, 14.5 and 11.
