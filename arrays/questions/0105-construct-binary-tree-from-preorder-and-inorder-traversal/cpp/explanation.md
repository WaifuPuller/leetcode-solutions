# Tree construction in cpp

The stack tracks unfinished nodes. The inorder cursor tells us when a node's left side is complete.

## Read the code

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. |
| 2 | A comment for the reader. |
| 3 | Makes standard library names available. |
| 4 | Defines the class LeetCode calls. |
| 5 | Makes the C++ method accessible. |
| 6 | Defines the method receiving the preorder and inorder traversals. |
| 7 | Checks whether the tree is empty and returns no root if so. |
| 8 | Creates the root from the first preorder value. |
| 9 | Creates a stack for nodes still being processed. |
| 10 | Places the root on the stack. |
| 11 | Starts the inorder cursor at zero. |
| 12 | Visits the remaining preorder values in order. |
| 13 | Creates a node for the next preorder value. |
| 14 | Checks whether the stack top still needs its left child. |
| 15 | Attaches the new node as the left child. |
| 16 | Handles the case where the current node has finished its left subtree. |
| 17 | Declares a variable for the last completed node. |
| 18 | Pops nodes that match the next inorder value. |
| 19 | Declares a variable for the last completed node. |
| 20 | Removes the completed node from the stack. |
| 21 | Advances to the next inorder value. |
| 23 | Attaches the new node as the right child of the last completed node. |
| 25 | Adds the new node to the stack. |
| 27 | Returns the completed tree. |

## Trace

For preorder [3, 9, 20] and inorder [9, 3, 20], create 3. Attach 9 on the left because 3 does not match 9. Pop 9 and 3 as they match inorder, then attach 20 to the right of 3. Return the root 3.

Time is O(n) and extra space is O(h), where h is the tree height. LeetCode provides TreeNode.
