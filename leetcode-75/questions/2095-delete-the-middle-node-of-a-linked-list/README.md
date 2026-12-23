# Delete the Middle Node of a Linked List

[Open on LeetCode](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/)

## The task

Remove the node at index floor(length/2) from a singly linked list and return its head.

## Concepts from scratch

A linked list is a chain of nodes. Two pointers can find the middle when one moves twice as fast as the other.

## Approach

Handle a list of zero or one node. Start slow and fast at the head, with a previous pointer. Move slow once and fast twice. Link previous to the node after slow.

## Worked example

For 1→3→4→7→1→2→6, slow reaches 7 when fast reaches the end. Link 4 directly to 1.

## Why it works

After k iterations slow has moved k nodes. When fast reaches the end, k is floor(n/2).

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
