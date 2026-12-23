# Construct Binary Tree from Preorder and Inorder Traversal — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Build a tree from preorder and inorder traversals.

## Follow the approach

Use the preorder root to split the inorder sequence into left and right subtrees.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* struct TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `*	int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*	struct TreeNode *left;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*	struct TreeNode *right;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Defines a type that groups related data and operations. |
| 14 | Sets the visibility of the members that follow. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `int n = inOrder.size()`. The expression on the right is evaluated before assignment. |
| 17 | Evaluates or continues `unordered_map<int, vector<int>> d;`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 19 | Evaluates or continues `d[inOrder[i]].push_back(i);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `function<vector<TreeNode*>(int, int, int)> dfs = [&](int i, int j, int n) -> vector<TreeNode*> {`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `vector<TreeNode*> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Checks `(n <= 0) `. The following branch runs only when this test is true. |
| 24 | Evaluates or continues `ans.push_back(nullptr);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Ends this function and gives back `ans`. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `int v = preOrder[i]`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps using `(int k : d[v]) `. Each iteration updates the loop variables. |
| 29 | Checks `(k >= j && k < j + n) `. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `auto lefts = dfs(i + 1, j, k - j)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `auto rights = dfs(i + 1 + k - j, k + 1, n - 1 - (k - j))`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps using `(TreeNode* l : lefts) `. Each iteration updates the loop variables. |
| 33 | Repeats the enclosed steps using `(TreeNode* r : rights) `. Each iteration updates the loop variables. |
| 34 | Stores or updates a value with `TreeNode* node = new TreeNode(v)`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `node->left = l`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `node->right = r`. The expression on the right is evaluated before assignment. |
| 37 | Evaluates or continues `ans.push_back(node);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 40 | Marks the boundary of a code block. |
| 41 | Marks the boundary of a code block. |
| 42 | Ends this function and gives back `ans`. |
| 43 | Marks the boundary of a code block. |
| 44 | Ends this function and gives back `dfs(0, 0, n)`. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0105.Construct%20Binary%20Tree%20from%20Preorder%20and%20Inorder%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
