# Longest ZigZag Path in a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/longest-zigzag-path-in-a-binary-tree/)

## The task

Find the longest path that alternates left and right child edges. Measure length in edges.

## Concepts from scratch

A recursive traversal can return two lengths per node, one for starting left and one for starting right.

## Approach

For each node, calculate the left-starting length from its left child's right-starting length, and vice versa. Track the largest length seen.

## Worked example

For a root with a left child whose right child is a leaf, the left-right path has length 2.

## Why it works

After taking a left edge the next edge must be right. The child result supplies exactly that remaining path.

## Complexity

O(n) time and O(h) recursion space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
