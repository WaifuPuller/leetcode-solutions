# 1131. Maximum of Absolute Value Expression

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-of-absolute-value-expression/)

## What the problem asks

Choose indices i and j to maximize |arr1[i]−arr1[j]| + |arr2[i]−arr2[j]| + |i−j|.

## How to solve it

1. An absolute difference can be written as the larger of a difference and its negation. Consider all choices of signs for the three terms.
2. For each sign choice, form a value at index i from arr1[i], signed arr2[i] and signed i. The best difference for that choice is its maximum minus its minimum.
3. We can fix the sign of arr1 to positive because swapping i and j reverses all signs. This leaves four combinations for the other two signs.
4. Scan the arrays for each combination and keep the largest range.

## Walkthrough

For arr1 [1,2,3] and arr2 [1,1,1], indices 0 and 2 give |1−3|+|1−1|+|0−2| = 4. The corresponding signed range also reaches 4.

## Complexity

Time O(n), since there are four scans. Extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
