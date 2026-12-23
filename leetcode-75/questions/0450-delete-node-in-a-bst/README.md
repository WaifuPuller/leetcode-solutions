# Delete Node in a BST

[Open on LeetCode](https://leetcode.com/problems/delete-node-in-a-bst/)

## The task

Delete the node with the given key from a binary search tree and return the updated root.

## Concepts from scratch

A node may have zero, one or two children. With two children, the smallest value in the right subtree can replace the deleted value.

## Approach

Search recursively. On a match, return the remaining child if one side is empty. Otherwise copy the inorder successor's value and delete that successor from the right subtree.

## Worked example

Deleting 5 with children 3 and 6 replaces 5 with 6, then removes the original 6.

## Why it works

The successor is the smallest value greater than the deleted key, so the ordering remains valid.

## Complexity

O(h) time and O(h) recursion space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
