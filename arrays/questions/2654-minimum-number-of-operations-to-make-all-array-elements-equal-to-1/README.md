# 2654. Minimum Number of Operations to Make All Array Elements Equal to 1

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-number-of-operations-to-make-all-array-elements-equal-to-1/)

## What the problem asks

An operation replaces one of two adjacent numbers with their greatest common divisor (gcd). Find the fewest operations needed to make every number 1, or return -1 if impossible.

## Step-by-step solution

1. Count existing ones. If there are any, each other element can become 1 in one operation by spreading a neighboring 1. Return n minus the count.
2. Otherwise, examine every contiguous segment. Extend its gcd one element at a time and record the shortest length L whose gcd is 1.
3. If no such segment exists, return -1. Creating a 1 requires combining at least L elements, which takes L - 1 operations.
4. After creating the first 1, spread it to the other n - 1 positions. The total is L + n - 2.

## Worked example

For [2,6,3,4], the shortest segment with gcd 1 is [3,4], of length 2. One operation creates a 1, then three more spread it across the array. The answer is 4.

## Time and space

Time O(n² log M), where M is the largest value. Auxiliary space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
