# Binary Tree Zigzag Level Order Traversal — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Traverse tree levels in alternating directions.

## Follow the approach

Collect each breadth-first level and reverse alternate levels.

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
| 19 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Checks `(!root) `. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `ans`. |
| 22 | Marks the boundary of a code block. |
| 23 | Evaluates or continues `queue<TreeNode*> q{{root}};`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Stores or updates a value with `int left = 1`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps while `(!q.empty()) ` remains true. |
| 26 | Evaluates or continues `vector<int> t;`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Repeats the enclosed steps using `(int n = q.size(); n; --n) `. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `auto node = q.front()`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `t.emplace_back(node->val);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Checks `(node->left) `. The following branch runs only when this test is true. |
| 32 | Evaluates or continues `q.push(node->left);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Marks the boundary of a code block. |
| 34 | Checks `(node->right) `. The following branch runs only when this test is true. |
| 35 | Evaluates or continues `q.push(node->right);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |
| 38 | Checks `(!left) `. The following branch runs only when this test is true. |
| 39 | Evaluates or continues `reverse(t.begin(), t.end());`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Marks the boundary of a code block. |
| 41 | Evaluates or continues `ans.emplace_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Stores or updates a value with `left ^= 1`. The expression on the right is evaluated before assignment. |
| 43 | Marks the boundary of a code block. |
| 44 | Ends this function and gives back `ans`. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0103.Binary%20Tree%20Zigzag%20Level%20Order%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Traverse the tree one level at a time with a queue.
2. Collect each level in left-to-right order. Reverse the collected values on alternate levels.
3. Toggle the direction after each level, keeping the queue in normal child order.

**Example.** For [1,2,3,4,5], the levels are [1], [3,2], [4,5].
