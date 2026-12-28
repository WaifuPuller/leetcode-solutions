# 1296. Divide Array in Sets of K Consecutive Numbers

[Open the problem on LeetCode](https://leetcode.com/problems/divide-array-in-sets-of-k-consecutive-numbers/)

## What the problem asks

Split all numbers into groups of exactly k consecutive integers. Each occurrence must be used once. Return whether this is possible.

## How to solve it

1. If the number of elements is not divisible by k, complete groups are impossible.
2. Count how many copies of each number exist. Process possible starting numbers in increasing order.
3. The smallest number still unused must start a group. If there are several copies, start that many groups at once.
4. For each of the next k consecutive values, check that enough copies exist. Subtract the number of groups from each count. Return false if a value is missing.
5. If every required group can be formed, return true.

## Walkthrough

For [1,2,3,3,4,4,5,6] and k=4, start with 1 and use [1,2,3,4]. The remaining [3,4,5,6] form the second group, so return true.

## Complexity

Time O(n log n) for sorting plus O(n) successful count updates. Extra space O(n) for counts and sorting storage as applicable.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
