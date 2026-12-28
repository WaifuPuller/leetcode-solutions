# Construct Binary Search Tree from Preorder Traversal in Python

## What the input means

A binary search tree has smaller values on the left and larger values on the right. Preorder visits a node, then its left subtree, then its right subtree. Rebuild the tree from a valid preorder list of distinct values.

## Code walkthrough

1. Create the root from the first value. Keep a stack of nodes whose right subtree may still need to be attached.
2. For each next value, create a node. If it is smaller than the stack's top, attach it as that node's left child.
3. Otherwise pop nodes while the new value is larger than the top. The last popped node is the parent whose right child is the new node.
4. Push the new node onto the stack. Every node is pushed and popped at most once. Return the root.

## Language notes

A list acts as a stack using `append` and `pop`. The short-circuit check avoids reading the top of an empty stack. TreeNode is supplied by LeetCode.

## Example

For [8,5,1,7,10], make 8 the root, then attach 5 and 1 as left children. For 7, pop 1 and 5, then attach 7 to the right of 5. For 10, pop through 8 and attach 10 as its right child.

## Time and space

Time O(n) because each node enters and leaves the stack at most once. Extra space O(n) in the worst case, excluding the output tree.

[Accepted on LeetCode](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/submissions/2226798875/).
