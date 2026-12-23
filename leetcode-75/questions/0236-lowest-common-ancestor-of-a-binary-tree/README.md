# Lowest Common Ancestor of a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)

## The task

Find the lowest node that is an ancestor of both p and q. A node may be its own ancestor.

## Concepts from scratch

A recursive search can return a target it finds in a subtree. If targets appear on both sides, the current node joins their paths.

## Approach

Build a map from each node to its parent until both targets are found. Store all ancestors of p in a set, then climb from q until reaching that set.

## Worked example

In a tree rooted at 3, with 5 in the left subtree and 1 in the right, the lowest common ancestor of 5 and 1 is 3.

## Why it works

The first ancestor of q also on p's ancestor chain is the lowest shared ancestor.

## Complexity

O(n) time and O(n) extra space for parent links and ancestors.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
