# 719. Find K-th Smallest Pair Distance

[Open on LeetCode](https://leetcode.com/problems/find-k-th-smallest-pair-distance/)

## The problem

Find the kth smallest absolute difference among pairs of array elements.

## Concepts from the beginning

Sort the values. For a proposed distance, count pairs whose difference is at most that distance, then binary search the smallest qualifying distance.

## Step by step

1. Sort the numbers.
2. For each right endpoint, move the left pointer until the difference fits.
3. Add the number of earlier values inside the window.
4. Binary search the distance whose count first reaches k.

## Walk through an example

For [1,3,1] and k=1, the smallest distance is 0.

## Cost and implementation details

O(n log n + n log D) time for maximum distance D, plus sorting space.

The number of qualifying pairs grows as the proposed distance grows.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-k-th-smallest-pair-distance/submissions/2224710022/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-k-th-smallest-pair-distance/submissions/2224710131/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-k-th-smallest-pair-distance/submissions/2224710237/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-k-th-smallest-pair-distance/submissions/2224710367/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0719.Find%20K-th%20Smallest%20Pair%20Distance/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
