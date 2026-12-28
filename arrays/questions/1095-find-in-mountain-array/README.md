# 1095. Find in Mountain Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-in-mountain-array/)

## What the problem asks

An API exposes the length and individual values of a mountain array. Values strictly increase to a peak and then strictly decrease. Find the smallest index containing the target, using few API calls.

## How to solve it

1. Find the peak with binary search. Compare the middle value with the next value. An uphill slope means the peak is to the right; otherwise it is at or left of the middle.
2. Binary search the increasing portion from index 0 through the peak.
3. If the target is absent there, binary search the decreasing portion after the peak. Reverse the comparison directions for this half.
4. Return the matching index, or −1 if both searches fail. Searching the increasing half first gives the smaller index when the target appears twice.

## Walkthrough

For [1,2,3,4,5,3,1] and target 3, the peak is at index 4. The increasing search finds index 2, which is smaller than index 5.

## Complexity

Time O(log n) API calls, extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
