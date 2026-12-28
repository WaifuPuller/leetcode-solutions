# 1304. Find N Unique Integers Sum up to Zero

[Open the problem on LeetCode](https://leetcode.com/problems/find-n-unique-integers-sum-up-to-zero/)

## What the problem asks

Return any list of n different integers whose sum is zero. The order of the numbers does not matter.

## How to solve it

1. Make an empty answer list.
2. For each value from 1 through half of n, add both the positive value and its negative. Each pair adds up to zero and all values are different.
3. If n is odd, add zero once. It keeps the sum at zero and has not appeared in any pair.
4. Return the list, which now has exactly n elements.

## Walkthrough

For n = 5, add 1, -1, 2, -2 and 0. The five numbers are distinct and their sum is zero.

## Complexity

Time O(n) and O(n) space for the returned list. Extra working space is O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
