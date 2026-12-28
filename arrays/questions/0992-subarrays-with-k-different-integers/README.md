# 992. Subarrays with K Different Integers

[Open on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/)

## The problem

Count contiguous subarrays containing exactly k distinct integers.

## Approach

Count subarrays with at most k distinct values using a sliding window. Repeat with k - 1 and subtract. The difference contains precisely the subarrays with exactly k distinct values.

## Example

For [1,2,1,2,3] and k = 2, there are 12 subarrays with at most 2 distinct values and 5 with at most 1. The answer is 7.

## Cost

O(n) expected time and O(k + 1) extra space with a frequency map.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/submissions/2226775231/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/submissions/2226776023/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/submissions/2226776664/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/submissions/2226777441/)
