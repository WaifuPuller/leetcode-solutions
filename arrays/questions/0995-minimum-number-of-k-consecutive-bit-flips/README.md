# 995. Minimum Number of K Consecutive Bit Flips

[Open on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/)

## The problem

Flip blocks of k bits to make every bit 1. Return the minimum number of flips, or -1 if it is impossible.

## Approach

Scan left to right and track whether an odd number of earlier flips currently affect each bit. Record where each flip ends in an expiration array. When the effective bit is zero, a flip must start at that position. If the block would extend past the array, return -1.

## Example

For [0,1,0] and k = 1, flip positions 0 and 2. The answer is 2. For [1,1,0] and k = 2, the last zero cannot be fixed, so return -1.

## Why it works

A later flip cannot affect a position already passed. Every zero encountered therefore forces a flip starting there. Tracking the parity of active flips avoids changing every bit in each block.

## Cost

O(n) time and O(n) space for expiration markers.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/submissions/2226781185/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/submissions/2226780608/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/submissions/2226780009/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/submissions/2226778926/)
