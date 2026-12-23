# Binary Tree Right Side View

[Open on LeetCode](https://leetcode.com/problems/binary-tree-right-side-view/)

## The task

Return the values visible when looking at a binary tree from the right side, from top to bottom.

## Concepts from scratch

Breadth-first search visits a tree one level at a time using a queue. The last node of each level is visible from the right.

## Approach

Queue the root. For each level, process exactly the current queue size, adding children left before right. Record the last node's value.

## Worked example

For [1,2,3,null,5,null,4], the visible values are [1,3,4].

## Why it works

Nodes enter the queue left to right within each level, so the final node is the rightmost.

## Complexity

O(n) time and O(w) queue space for maximum width w.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
