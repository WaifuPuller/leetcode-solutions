# 996. Number of Squareful Arrays

[Open on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/)

## The problem

Count distinct permutations in which every adjacent pair sums to a perfect square.

## Approach

Sort the values, precompute which pairs have square sums, and use a bit mask to track used indices. A recursive search chooses the next valid value. Memoize by the used mask and last index. Skip duplicate choices to count each arrangement once.

## Example

For [1,17,8], 1 + 8 = 9 and 8 + 17 = 25. The two valid orders are [1,8,17] and [17,8,1].

## Cost

O(n² × 2^n) time and O(n × 2^n) space for memoized states.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/submissions/2226782879/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/submissions/2226783814/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/submissions/2226784468/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/submissions/2226786463/)
