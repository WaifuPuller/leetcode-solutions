# 769. Max Chunks To Make Sorted

[Open on LeetCode](https://leetcode.com/problems/max-chunks-to-make-sorted/)

## The problem

Find the maximum number of sortable chunks in a permutation of 0 through n−1.

## Concepts from the beginning

A prefix ending at index i can form complete chunks when its maximum equals i.

## Step by step

1. Scan values from left to right.
2. Track the maximum value seen.
3. Count each index where the maximum equals the index.

## Walk through an example

For [1,0,2,3], split into [1,0], [2], [3], giving 3.

## Cost and implementation details

O(n) time and O(1) space.

The permutation condition ensures a prefix with maximum i contains exactly 0 through i.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/max-chunks-to-make-sorted/submissions/2225604590/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/max-chunks-to-make-sorted/submissions/2225605031/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/max-chunks-to-make-sorted/submissions/2225605463/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/max-chunks-to-make-sorted/submissions/2225605935/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0769.Max%20Chunks%20To%20Make%20Sorted/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
