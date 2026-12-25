# 768. Max Chunks To Make Sorted II

[Open on LeetCode](https://leetcode.com/problems/max-chunks-to-make-sorted-ii/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Split an array into the maximum number of chunks that can be sorted independently to sort the entire array.

## Concepts from the beginning

A stack stores the maximum value of each current chunk. Merge chunks when a new value is smaller than a previous chunk maximum.

## Step by step

1. Push the value as a new chunk when it is at least the previous maximum.
2. Otherwise pop overlapping chunks and retain their maximum.
3. Push the merged maximum and return the stack size.

## Walk through an example

For [2,1,3,4], chunks [2,1], [3], [4] give 3.

## Cost and implementation details

O(n) time and O(n) space.

Duplicate values are allowed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0768.Max%20Chunks%20To%20Make%20Sorted%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
