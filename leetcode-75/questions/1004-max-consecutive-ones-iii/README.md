# Max Consecutive Ones III

[Open on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)

## The task

Find the longest consecutive part of a binary array containing at most k zeroes. You may change those zeroes to ones.

## Concepts from scratch

A binary array contains only 0 and 1. A variable-length sliding window has a left and right edge. We shrink it when it contains too many zeroes.

## Approach

Move the right edge forward and count zeroes. While the count exceeds k, move the left edge forward, removing any zero that leaves. Record the longest valid window.

## Worked example

For [1,0,1,1,0] and k = 1, the first four values contain one zero, giving length 4. Adding the last zero makes two, so move the left edge until only one remains. The best stays 4.

## Why it works

After shrinking, the window is valid and is the longest valid window ending at the current right edge.

## Complexity

Time O(n) because each edge moves forward at most n times. Java, C++, and Python 3 use O(1) extra space. Python 2 range may use O(n) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
