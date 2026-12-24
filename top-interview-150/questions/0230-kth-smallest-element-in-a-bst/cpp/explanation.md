# Kth Smallest Element in a BST — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the kth smallest value in a BST.

## Follow the approach

Count nodes during an inorder traversal.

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
| 18 | Evaluates or continues `BST(TreeNode* root)`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Evaluates or continues `count(root);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Marks the boundary of a code block. |
| 23 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 24 | Stores or updates a value with `TreeNode* node = root`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps while `(node) ` remains true. |
| 26 | Stores or updates a value with `int v = !node->left ? 0 : cnt[node->left]`. The expression on the right is evaluated before assignment. |
| 27 | Checks `(v == k - 1) return node->val;`. The following branch runs only when this test is true. |
| 28 | Checks `(v < k - 1) `. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `node = node->right`. The expression on the right is evaluated before assignment. |
| 30 | Updates a value in place using `k -= (v + 1)`. |
| 31 | Evaluates or continues `} else`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Stores or updates a value with `node = node->left`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 34 | Ends this function and gives back `0`. |
| 35 | Marks the boundary of a code block. |
| 37 | Sets the visibility of the members that follow. |
| 38 | Evaluates or continues `TreeNode* root;`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `unordered_map<TreeNode*, int> cnt;`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 42 | Checks `(!root) return 0;`. The following branch runs only when this test is true. |
| 43 | Stores or updates a value with `int n = 1 + count(root->left) + count(root->right)`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `cnt[root] = n`. The expression on the right is evaluated before assignment. |
| 45 | Ends this function and gives back `n`. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |
| 49 | Defines a type that groups related data and operations. |
| 50 | Sets the visibility of the members that follow. |
| 51 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 52 | Evaluates or continues `BST bst(root);`. Read it together with the surrounding lines to see how the result is used. |
| 53 | Ends this function and gives back `bst.kthSmallest(k)`. |
| 54 | Marks the boundary of a code block. |
| 55 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0230.Kth%20Smallest%20Element%20in%20a%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Count the number of nodes in each subtree and store those counts.
2. At a node, compare k with the size of its left subtree plus one.
3. If k matches, return the node. If k is larger, subtract the left size and one before moving right. Otherwise move left.

**Example.** For root 3 with children 1 and 4 and right child of 1 equal to 2, k = 2 returns 2.
