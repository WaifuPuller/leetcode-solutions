# Search in a Binary Search Tree

[Open on LeetCode](https://leetcode.com/problems/search-in-a-binary-search-tree/)

## The task

Find the node with the requested value in a binary search tree. Return the subtree rooted there, or null if absent.

## Concepts from scratch

In a binary search tree, smaller values lie to the left and larger values to the right.

## Approach

Compare the target with the current node. Move left for a smaller target and right for a larger one. Stop on a match or an empty node.

## Worked example

Searching for 2 in a tree rooted at 4 moves left to 2 and returns that node.

## Why it works

The ordering rule excludes the opposite subtree at each comparison.

## Complexity

O(h) time and O(1) extra space for tree height h.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
