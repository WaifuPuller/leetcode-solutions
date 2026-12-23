# Same Tree — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether two trees are identical.

## Follow the approach

Compare node values and recursively compare corresponding children.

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
| 19 | Checks `(p == q) return true;`. The following branch runs only when this test is true. |
| 20 | Checks `(!p \\|\\| !q) return false;`. The following branch runs only when this test is true. |
| 21 | Evaluates or continues `queue<TreeNode*> q1{{p}};`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `queue<TreeNode*> q2{{q}};`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Repeats the enclosed steps while `(!q1.empty() && !q2.empty()) ` remains true. |
| 24 | Stores or updates a value with `p = q1.front()`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `q = q2.front()`. The expression on the right is evaluated before assignment. |
| 26 | Checks `(p->val != q->val) return false;`. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `q1.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `q2.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Stores or updates a value with `TreeNode *la = p->left, *ra = p->right`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `TreeNode *lb = q->left, *rb = q->right`. The expression on the right is evaluated before assignment. |
| 31 | Checks `((la && !lb) \\|\\| (lb && !la)) return false;`. The following branch runs only when this test is true. |
| 32 | Checks `((ra && !rb) \\|\\| (rb && !ra)) return false;`. The following branch runs only when this test is true. |
| 33 | Checks `(la) `. The following branch runs only when this test is true. |
| 34 | Evaluates or continues `q1.push(la);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Evaluates or continues `q2.push(lb);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Checks `(ra) `. The following branch runs only when this test is true. |
| 38 | Evaluates or continues `q1.push(ra);`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `q2.push(rb);`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Marks the boundary of a code block. |
| 41 | Marks the boundary of a code block. |
| 42 | Ends this function and gives back `true`. |
| 43 | Marks the boundary of a code block. |
| 44 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0100.Same%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
