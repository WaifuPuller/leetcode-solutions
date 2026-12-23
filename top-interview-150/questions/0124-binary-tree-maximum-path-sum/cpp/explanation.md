# Binary Tree Maximum Path Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the maximum sum along any tree path.

## Follow the approach

Return the best one-sided gain and update the answer with both sides at each node.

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
| 16 | Defines a type that groups related data and operations. |
| 17 | Sets the visibility of the members that follow. |
| 18 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 19 | Stores or updates a value with `int ans = -1001`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `function<int(TreeNode*)> dfs = [&](TreeNode* root) {`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(!root) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `0`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `int left = max(0, dfs(root->left))`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `int right = max(0, dfs(root->right))`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `ans = max(ans, left + right + root->val)`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `root->val + max(left, right)`. |
| 28 | Marks the boundary of a code block. |
| 29 | Evaluates or continues `dfs(root);`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Ends this function and gives back `ans`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0124.Binary%20Tree%20Maximum%20Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
