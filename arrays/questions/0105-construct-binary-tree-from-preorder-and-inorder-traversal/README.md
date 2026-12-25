# Construct Binary Tree from Preorder and Inorder Traversal

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0105-construct-binary-tree-from-preorder-and-inorder-traversal/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)

## Understand the input

A binary tree has a root and up to two children per node. Preorder visits a node before its left and right children. Inorder visits the left child, the node, then the right child. The values are unique, so the two lists determine one tree.

## Build the tree

Create the root from the first preorder value. Keep a stack of nodes whose right children may still need to be attached. The cursor `j` points to the next value in inorder.

For each next preorder value, compare the stack top with `inorder[j]`. If they differ, the new node is the top node's left child. If they match, pop finished nodes and advance the cursor until the next value differs. The new node is the right child of the last node popped. Push the new node and repeat.

## Trace an example

For preorder [3, 9, 20, 15, 7] and inorder [9, 3, 15, 20, 7], start with root 3. Since 3 differs from 9, attach 9 on the left. Pop 9 and 3, then attach 20 on the right of 3. Attach 15 on the left of 20. Pop 15 and 20, then attach 7 on the right of 20.

## Cost

Each node enters and leaves the stack at most once. Time is O(n), and extra stack space is O(h), where h is the tree height.

## Solutions

- [Python](python/explanation.md)
- [Python 3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)

See the [progress tracker](../../PROGRESS.md) for accepted submissions. The iterative implementation was written for this guide.
