# Binary Search Tree Iterator — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Iterate through a binary search tree in sorted order.

## Follow the approach

Keep a stack of the leftmost pending nodes.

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
| 18 | Evaluates or continues `stack<TreeNode*> stack;`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `BSTIterator(TreeNode* root) {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Repeats the enclosed steps using `(; root != nullptr; root = root->left) `. Each iteration updates the loop variables. |
| 21 | Evaluates or continues `stack.push(root);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 25 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 26 | Stores or updates a value with `TreeNode* cur = stack.top()`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `stack.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `TreeNode* node = cur->right`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `(; node != nullptr; node = node->left) `. Each iteration updates the loop variables. |
| 30 | Evaluates or continues `stack.push(node);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `cur->val`. |
| 33 | Marks the boundary of a code block. |
| 35 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 36 | Ends this function and gives back `!stack.empty()`. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |
| 40 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Evaluates or continues `* Your BSTIterator object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Stores or updates a value with `* BSTIterator* obj = new BSTIterator(root)`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `* int param_1 = obj->next()`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `* bool param_2 = obj->hasNext()`. The expression on the right is evaluated before assignment. |
| 45 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0173.Binary%20Search%20Tree%20Iterator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
