# Lowest Common Ancestor of a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)

## The task

Find the lowest node that is an ancestor of both p and q. A node may be its own ancestor.

## Concepts from scratch

A recursive search can return a target it finds in a subtree. If targets appear on both sides, the current node joins their paths.

## Approach

Return the node if it is empty or equals either target. Search both children. If both return a node, return the current node. Otherwise return the nonempty result.

## Worked example

In a tree rooted at 3, with 5 in the left subtree and 1 in the right, the lowest common ancestor of 5 and 1 is 3.

## Why it works

When both subtrees contain a target, no lower node can contain both. If only one does, the answer lies in that subtree.

## Complexity

O(n) time and O(h) recursion space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
