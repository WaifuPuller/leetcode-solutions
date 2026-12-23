# Longest Subarray of 1's After Deleting One Element

[Open on LeetCode](https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/)

## The task

Delete exactly one array element. Find the longest consecutive run of ones remaining.

## Concepts from scratch

A binary array contains zeroes and ones. A window containing at most one zero can become all ones after deleting that zero. If there is no zero, one of the ones must still be deleted.

## Approach

Keep a window containing at most one zero. Move its right edge forward. If a second zero enters, move the left edge until only one zero remains. The answer is the largest window length minus one.

## Worked example

For [1,1,0,1], the whole window contains one zero. Its length is 4. Delete that zero and keep 3 ones.

## Why it works

A valid window can lose one element to leave only ones. Subtracting one also handles an all-ones input.

## Complexity

Time O(n) because each edge moves forward at most n times. Java, C++, and Python 3 use O(1) extra space. Python 2 range may use O(n) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
