# Video Stitching in Python

## What the input means

Each clip covers a time interval [start, end]. Select the fewest clips that cover the entire interval from 0 to time T without gaps. Return -1 if coverage is impossible.

## Code walkthrough

1. Sort clips by start time so every clip that can extend the current coverage is considered together.
2. Track the covered endpoint and the farthest endpoint reachable using clips that start at or before it.
3. Among all eligible clips, extend coverage to the farthest endpoint. One clip is used for this extension.
4. If no clip extends the endpoint, there is a gap and the answer is -1. Continue until coverage reaches T.

## Language notes

`sort` orders pairs lexicographically, starting with the first element. The index advances only once per clip.

## Example

For clips [[0,2],[1,5],[4,6]] and T = 6, choose [0,2], then [1,5], then [4,6]. Three clips cover the interval.

## Time and space

Time O(n log n) for sorting and O(n) for scanning. Sorting may use additional implementation-dependent space.

[Accepted on LeetCode](https://leetcode.com/problems/video-stitching/submissions/2226813970/).
