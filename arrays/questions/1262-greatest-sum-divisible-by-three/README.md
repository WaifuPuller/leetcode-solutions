# 1262. Greatest Sum Divisible by Three

[Open the problem on LeetCode](https://leetcode.com/problems/greatest-sum-divisible-by-three/)

## What the problem asks

Choose any subset of the numbers. Return the largest possible sum divisible by three. Choosing no numbers gives a sum of zero.

## How to solve it

1. A number divided by three has remainder 0, 1 or 2. Keep the largest achievable sum for each remainder in best.
2. Initially best is [0, -1, -1]. Zero is achievable by choosing nothing, and -1 means a remainder is not yet possible.
3. For each value, copy best to previous. This ensures the same input value is used at most once.
4. For each achievable previous sum, add the current value. Find the new remainder and keep the larger of the old and new sums for that remainder.
5. Keeping the old sums also represents skipping the value. Return best[0], the largest sum with remainder zero.

## Walkthrough

For [3, 6, 5, 1, 8], choosing 3, 6, 1 and 8 gives 18. Its remainder on division by 3 is zero. The maximum achievable divisible sum is 18.

## Complexity

Time O(n) because each number checks three states. Extra space O(1) for two arrays of length three.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
