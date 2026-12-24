# Minimum Absolute Difference in BST — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the minimum difference between BST values.

## Follow the approach

Visit nodes in sorted order and compare adjacent values.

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
| 19 | Stores or updates a value with `const int inf = 1 << 30`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `int ans = inf, pre = -inf`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `vector<pair<TreeNode*, int>> stk{{root, 0}};`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Repeats the enclosed steps while `(!stk.empty()) ` remains true. |
| 23 | Stores or updates a value with `auto [node, state] = stk.back()`. The expression on the right is evaluated before assignment. |
| 24 | Evaluates or continues `stk.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Checks `(!node) `. The following branch runs only when this test is true. |
| 26 | Skips to the next loop iteration. |
| 27 | Marks the boundary of a code block. |
| 28 | Checks `(state == 0) `. The following branch runs only when this test is true. |
| 29 | Evaluates or continues `stk.emplace_back(node, 1);`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `stk.emplace_back(node->left, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Skips to the next loop iteration. |
| 32 | Marks the boundary of a code block. |
| 33 | Stores or updates a value with `ans = min(ans, node->val - pre)`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `pre = node->val`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `stk.emplace_back(node->right, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Ends this function and gives back `ans`. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0530.Minimum%20Absolute%20Difference%20in%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Visit a binary search tree in sorted order using an explicit stack.
2. Keep the previous value and compare it with the current value. In sorted order, the smallest gap occurs between neighbors.
3. Update the minimum gap and continue to the right subtree.

**Example.** For sorted values [1,4,6], the gaps are 3 and 2, so return 2.
