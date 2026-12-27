# 795. Number of Subarrays with Bounded Maximum

[Open on LeetCode](https://leetcode.com/problems/number-of-subarrays-with-bounded-maximum/)

## The problem

Count contiguous subarrays whose maximum lies between left and right inclusive.

## Concepts from the beginning

Count subarrays with maximum at most right, then subtract those with maximum below left.

## Step by step

1. For a threshold, track the run of values at most that threshold.
2. Add the run length at each position.
3. Subtract the count for left−1 from the count for right.

## Walk through an example

For [2,1,4,3] and bounds 2 to 3, [2], [2,1] and [3] qualify.

## Cost and implementation details

O(n) time and O(1) space.

A run of length r contributes r subarrays ending at its last position.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-subarrays-with-bounded-maximum/submissions/2225637552/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-subarrays-with-bounded-maximum/submissions/2225637885/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-subarrays-with-bounded-maximum/submissions/2225638195/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-subarrays-with-bounded-maximum/submissions/2225638488/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0795.Number%20of%20Subarrays%20with%20Bounded%20Maximum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
