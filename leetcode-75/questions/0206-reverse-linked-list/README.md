# Reverse Linked List

[Open on LeetCode](https://leetcode.com/problems/reverse-linked-list/)

## The task

Reverse the direction of every link in a singly linked list and return the new head.

## Concepts from scratch

A node contains a value and a next pointer. Changing the pointer reverses one link. Save the next node before changing it.

## Approach

Walk through the list with previous and current pointers. Save the next node, point current backward, then advance both pointers.

## Worked example

For 1→2→3, first point 1 to null, then 2 to 1, then 3 to 2. Return 3.

## Why it works

After each step, previous heads the reversed processed prefix and current begins the untouched suffix.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
