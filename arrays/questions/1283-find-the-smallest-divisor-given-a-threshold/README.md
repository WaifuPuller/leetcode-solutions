# 1283. Find the Smallest Divisor Given a Threshold

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/)

## What the problem asks

Divide every positive number by a chosen positive integer divisor, rounding each result up. Find the smallest divisor for which the sum of those rounded results is at most threshold.

## How to solve it

1. The smallest possible divisor is 1. The largest needed is max(nums), because then every rounded result is 1.
2. For a candidate divisor d, compute each rounded-up quotient with integer arithmetic as (value + d - 1) // d.
3. As d increases, the sum never increases. This lets us use binary search over the possible divisors.
4. Take the middle divisor. If its sum is at most the threshold, keep it as a possible answer and search the lower half. Otherwise search above it.
5. When the bounds meet, return that divisor. It is the smallest one that works.

## Walkthrough

For nums [1,2,5,9] and threshold 6, divisor 5 gives 1 + 1 + 1 + 2 = 5. Divisor 4 gives 1 + 1 + 2 + 3 = 7, so 5 is the smallest valid divisor.

## Complexity

Time O(n log M), where M is the largest number. Extra space O(1) apart from temporary iteration values.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
