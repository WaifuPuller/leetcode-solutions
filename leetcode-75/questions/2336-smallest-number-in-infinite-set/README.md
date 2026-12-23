# Smallest Number in Infinite Set

[Open on LeetCode](https://leetcode.com/problems/smallest-number-in-infinite-set/)

## The task

Design a set initially containing every positive integer. popSmallest removes and returns its smallest member. addBack restores a positive integer if absent.

## Concepts from scratch

A heap efficiently retrieves the smallest stored value. A set checks membership. Instead of storing infinitely many numbers, keep a pointer to the smallest number never removed and a heap of restored numbers.

## Approach

Keep next as the first never-popped number. If the heap has restored numbers, pop its minimum. Otherwise return next and increment it. When adding x back, insert it only if x is below next and is not already restored.

## Worked example

Pop 1 and 2, leaving next = 3. Add 1 back, so the heap contains 1. The next pop returns 1, and the following pop returns 3.

## Why it works

Every restored number is smaller than next, and all numbers from next onward remain present. Therefore the heap minimum is always the overall minimum when the heap is nonempty.

## Complexity

popSmallest and addBack take O(log r) time in the worst case, with O(r) space for r restored values.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
