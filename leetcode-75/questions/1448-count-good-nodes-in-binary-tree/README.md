# Count Good Nodes in Binary Tree

[Open on LeetCode](https://leetcode.com/problems/count-good-nodes-in-binary-tree/)

## The task

A node is good when its value is at least every value on the path from the root to it. Count good nodes.

## Concepts from scratch

Depth-first search carries information down a tree. Keep the largest value seen on the current path.

## Approach

Keep a stack of nodes and the maximum value on the path to each node. Pop a node, count it if good, and push its children with the updated maximum.

## Worked example

For root 3 with children 1 and 4, root and 4 are good. The answer is 2.

## Why it works

The carried maximum describes exactly the ancestors of each node. Comparing against it tests the definition.

## Complexity

O(n) time and O(h) stack space for a depth-first traversal of height h.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
