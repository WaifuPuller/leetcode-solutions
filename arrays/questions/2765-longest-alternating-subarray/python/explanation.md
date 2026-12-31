# Longest Alternating Subarray in Python

## Understanding the task

undefined

## Code walkthrough

A valid subarray has differences +1, -1, +1, -1, starting with +1. It must have at least two elements.,Scan adjacent pairs and track the length of a valid subarray ending at the previous index.,For an even current length, the next difference must be -1. For an odd length, it must be +1. Extend if it matches.,Otherwise start a new length-two subarray when the difference is +1, or reset to zero. Track the largest length.,Return -1 when no length-two or longer subarray exists.

## Language notes

Python uses the current length's parity to choose the expected difference.

## Worked example

For [4,3,4,5,6], the subarray [3,4,5] fails because differences are +1,+1. The longest valid subarray is [3,4] or [4,5], so the answer is 2.

## Time and space

Time O(n) for one scan. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/longest-alternating-subarray/submissions/2229020533/).
