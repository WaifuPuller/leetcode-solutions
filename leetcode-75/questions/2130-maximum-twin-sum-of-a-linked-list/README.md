# Maximum Twin Sum of a Linked List

[Open on LeetCode](https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/)

## The task

The list has even length. Pair the first node with the last, the second with the second-last, and so on. Return the largest pair sum.

## Concepts from scratch

Reversing the second half lets each twin pair be visited together. A slow pointer moves once for every two fast-pointer steps.

## Approach

Find the start of the second half, reverse that half, then walk from the head and reversed half together, keeping the largest sum.

## Worked example

For 5→4→2→1, reverse 2→1 into 1→2. The sums are 5+1=6 and 4+2=6.

## Why it works

The reversed second half presents nodes in the opposite order, matching each first-half node with its twin.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
