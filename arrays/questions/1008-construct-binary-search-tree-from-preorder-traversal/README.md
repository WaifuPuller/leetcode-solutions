# 1008. Construct Binary Search Tree from Preorder Traversal

[Open the problem on LeetCode](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/)

## What the problem asks

A binary search tree has smaller values on the left and larger values on the right. Preorder visits a node, then its left subtree, then its right subtree. Rebuild the tree from a valid preorder list of distinct values.

## How to solve it

1. Create the root from the first value. Keep a stack of nodes whose right subtree may still need to be attached.
2. For each next value, create a node. If it is smaller than the stack's top, attach it as that node's left child.
3. Otherwise pop nodes while the new value is larger than the top. The last popped node is the parent whose right child is the new node.
4. Push the new node onto the stack. Every node is pushed and popped at most once. Return the root.

## Walkthrough

For [8,5,1,7,10], make 8 the root, then attach 5 and 1 as left children. For 7, pop 1 and 5, then attach 7 to the right of 5. For 10, pop through 8 and attach 10 as its right child.

## Complexity

Time O(n) because each node enters and leaves the stack at most once. Extra space O(n) in the worst case, excluding the output tree.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
