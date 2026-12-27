# 889. Construct Binary Tree from Preorder and Postorder Traversal

[Open on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/)

## The problem

Given preorder and postorder lists of a binary tree with distinct values, construct any binary tree that produces both traversals. A node can have a left and a right child. LeetCode supplies the TreeNode class.

## Start with the basics

Preorder visits a node before its left and right subtrees. Postorder visits the left subtree, then the right subtree, then the node. The first preorder value and last postorder value are the root. When a node has only one child, these traversals cannot determine which side it is on. This solution places it on the left.

## Algorithm

Map each value to its postorder index. For a subtree, the first preorder value is its root. The next preorder value is the left child's root. Its postorder position identifies the end of the left subtree. Use that size to split the remaining preorder values, then recursively build both children.

## Example

For preorder [1,2,4,5,3] and postorder [4,5,2,3,1], root 1 is first. The next preorder value is 2, which ends at postorder index 2. The left subtree has three nodes [2,4,5]. The remaining value 3 becomes the right child.

## Cost

Building the index and visiting each node take expected O(n) time. The map and recursion use O(n) space in the worst case, excluding the returned tree.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/submissions/2225752431/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/submissions/2225752765/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/submissions/2225753096/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/submissions/2225753528/)
