# Tree construction in java

The stack tracks unfinished nodes. The inorder cursor tells us when a node's left side is complete.

## Read the code

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. |
| 2 | Makes standard library names available. |
| 3 | Defines the class LeetCode calls. |
| 4 | Defines the method receiving the preorder and inorder traversals. |
| 5 | Checks whether the tree is empty and returns no root if so. |
| 6 | Creates the root from the first preorder value. |
| 7 | Creates a stack for nodes still being processed. |
| 8 | Places the root on the stack. |
| 9 | Starts the inorder cursor at zero. |
| 10 | Visits the remaining preorder values in order. |
| 11 | Creates a node for the next preorder value. |
| 12 | Checks whether the stack top still needs its left child. |
| 13 | Attaches the new node as the left child. |
| 14 | Handles the case where the current node has finished its left subtree. |
| 15 | Declares a variable for the last completed node. |
| 16 | Pops nodes that match the next inorder value. |
| 17 | Remembers the last completed node. |
| 18 | Advances to the next inorder value. |
| 20 | Attaches the new node as the right child of the last completed node. |
| 22 | Adds the new node to the stack. |
| 24 | Returns the completed tree. |

## Trace

For preorder [3, 9, 20] and inorder [9, 3, 20], create 3. Attach 9 on the left because 3 does not match 9. Pop 9 and 3 as they match inorder, then attach 20 to the right of 3. Return the root 3.

Time is O(n) and extra space is O(h), where h is the tree height. LeetCode provides TreeNode.
