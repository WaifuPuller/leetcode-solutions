# 930. Binary Subarrays With Sum

[Open on LeetCode](https://leetcode.com/problems/binary-subarrays-with-sum/)

## The problem

Count nonempty contiguous subarrays of a binary array whose sum equals goal.

## Start with the basics

A prefix sum is the sum of values from the beginning through a position. The difference between two prefix sums is the sum of the values between those boundaries.

## Algorithm

Track the current prefix sum and how many earlier prefixes have each value. A subarray ending here has sum goal when its earlier prefix equals current prefix minus goal. Add that earlier count, then record the current prefix.

## Example

For [1,0,1] with goal 2, prefix sums are 1, 1 and 2. At the final position, the earlier prefix 0 occurs once, giving the full array as one valid subarray.

## Cost

The scan takes O(n) expected time with a map or O(n) time with an indexed count array. At most n + 1 prefix counts are stored.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/binary-subarrays-with-sum/submissions/2225797442/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/binary-subarrays-with-sum/submissions/2225797570/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/binary-subarrays-with-sum/submissions/2225797675/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/binary-subarrays-with-sum/submissions/2225797836/)
