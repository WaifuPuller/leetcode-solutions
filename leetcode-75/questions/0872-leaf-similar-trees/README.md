# Leaf-Similar Trees

[Open on LeetCode](https://leetcode.com/problems/leaf-similar-trees/)

## The task

Two trees are leaf-similar if their leaf values, read from left to right, form the same sequence.

## Concepts from scratch

A leaf has no left or right child. A depth-first traversal visits the left subtree before the right subtree.

## Approach

Collect leaf values from each tree in left-to-right order. Compare the resulting sequences.

## Worked example

If both trees have leaves 6, 7, 4 in that order, return true even if their branches differ.

## Why it works

Visiting left before right lists every leaf in the required order. Equal lists exactly match the definition.

## Complexity

O(n + m) time and O(n + m) space including leaves and recursion.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
