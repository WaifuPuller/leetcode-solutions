# 1187. Make Array Strictly Increasing

[Open the problem on LeetCode](https://leetcode.com/problems/make-array-strictly-increasing/)

## What the problem asks

Given two integer arrays, change as few elements of arr1 as possible by replacing an element with any value from arr2. The final arr1 must be strictly increasing. Return -1 if this is impossible.

## How to solve it

1. Sort and deduplicate arr2 so the smallest usable replacement can be found quickly.
2. Keep a map from the last value of a valid prefix to the fewest replacements needed for that prefix. Start with last value -1, since inputs are nonnegative.
3. For each value in arr1, build a new map. Keep the value if it is greater than the previous value.
4. Also consider replacing it with the smallest choice strictly greater than the previous value. A larger replacement costs the same and makes future values harder to fit.
5. When two paths end at the same value, retain the cheaper one. If no paths remain, return -1. Otherwise return the smallest final cost.

## Walkthrough

For arr1 = [1,5,3,6,7] and arr2 = [1,3,2,4], keep 1, replace 5 with 2, then keep 3, 6 and 7. The result [1,2,3,6,7] needs one replacement. Zero replacements cannot work because 5 is greater than 3.

## Complexity

Let n and m be the lengths of arr1 and arr2. There are at most m + 1 distinct ending values per step. Sorting takes O(m log m). The map and binary search give O(n(m + 1) log(m + 1)) time for Java and C++, with expected O(n(m + 1) log(m + 1)) time for Python. Extra space is O(m + 1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
