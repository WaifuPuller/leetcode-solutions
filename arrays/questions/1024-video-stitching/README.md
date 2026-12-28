# 1024. Video Stitching

[Open the problem on LeetCode](https://leetcode.com/problems/video-stitching/)

## What the problem asks

Each clip covers a time interval [start, end]. Select the fewest clips that cover the entire interval from 0 to time T without gaps. Return -1 if coverage is impossible.

## How to solve it

1. Sort clips by start time so every clip that can extend the current coverage is considered together.
2. Track the covered endpoint and the farthest endpoint reachable using clips that start at or before it.
3. Among all eligible clips, extend coverage to the farthest endpoint. One clip is used for this extension.
4. If no clip extends the endpoint, there is a gap and the answer is -1. Continue until coverage reaches T.

## Walkthrough

For clips [[0,2],[1,5],[4,6]] and T = 6, choose [0,2], then [1,5], then [4,6]. Three clips cover the interval.

## Complexity

Time O(n log n) for sorting and O(n) for scanning. Sorting may use additional implementation-dependent space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
