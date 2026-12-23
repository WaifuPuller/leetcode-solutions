# Maximum Depth of Binary Tree

[Open on LeetCode](https://leetcode.com/problems/maximum-depth-of-binary-tree/)

## The task

Find the number of nodes on the longest path from the root to a leaf.

## Concepts from scratch

A binary tree node has left and right children. Recursion solves a smaller version of the same problem at each child. An empty tree has depth zero.

## Approach

Return zero for an empty node. Otherwise calculate both child depths and return one plus the larger depth.

## Worked example

A root with a leaf on the left and a two-node branch on the right has depth 1+max(1,2)=3.

## Why it works

Every path from a node continues through one child. The longer child path plus the node is the maximum depth.

## Complexity

O(n) time and O(h) recursion space for tree height h.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
