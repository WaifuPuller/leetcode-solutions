# Odd Even Linked List

[Open on LeetCode](https://leetcode.com/problems/odd-even-linked-list/)

## The task

Group nodes at odd positions before nodes at even positions, preserving the relative order within each group. Positions start at one.

## Concepts from scratch

A node has a next pointer. Reassigning pointers can build two chains without copying values.

## Approach

Track the last odd and even nodes and save the first even node. Link each odd to the next odd and each even to the next even. Connect the two chains.

## Worked example

For 1→2→3→4→5, odd nodes form 1→3→5 and even nodes form 2→4. Connect them as 1→3→5→2→4.

## Why it works

Each iteration advances both chains by one pair of positions. Their internal order is preserved.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
