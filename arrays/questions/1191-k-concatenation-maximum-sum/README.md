# 1191. K-Concatenation Maximum Sum

[Open the problem on LeetCode](https://leetcode.com/problems/k-concatenation-maximum-sum/)

## What the problem asks

Imagine placing k copies of an integer array end to end. Find the largest sum of any consecutive section. An empty section has sum 0. Return the answer modulo 1,000,000,007.

## How to solve it

1. Add the original array to find its total. A positive total makes complete middle copies useful.
2. Scan one or two copies using a running sum. If adding a number makes the running sum negative, restart at zero. Track the largest sum seen.
3. Two copies allow a section to cross the boundary between copies. For k greater than two, add the totals of the remaining copies only when the total is positive.
4. Take the remainder at the end so comparisons use the real sums.

## Walkthrough

For arr = [1,-2,3], k = 3, the total is 2. Scanning two copies finds a best sum of 4 from [3,1]. Adding one middle copy contributes 2, giving 6.

## Complexity

Time O(n) and O(1) extra space. Only two copies are scanned regardless of k.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
