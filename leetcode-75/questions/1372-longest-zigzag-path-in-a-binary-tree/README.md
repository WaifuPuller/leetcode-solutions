# Longest ZigZag Path in a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/longest-zigzag-path-in-a-binary-tree/)

## The task

Find the longest path that alternates left and right child edges. Measure length in edges.

## Concepts from scratch

A recursive traversal can return two lengths per node, one for starting left and one for starting right.

## Approach

Traverse the tree with a stack. For each node, track the lengths of paths arriving by a left or right edge. Moving in the opposite direction extends the path; moving in the same direction starts a new one.

## Worked example

For a root with a left child whose right child is a leaf, the left-right path has length 2.

## Why it works

Every ZigZag path ending at a child either extends the opposite-direction path at its parent or starts with that edge. Checking both children covers every possible ending.

## Complexity

O(n) time and O(h) stack space for a depth-first traversal of tree height h.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
