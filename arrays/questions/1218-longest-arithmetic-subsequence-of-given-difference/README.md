# 1218. Longest Arithmetic Subsequence of Given Difference

[Open the problem on LeetCode](https://leetcode.com/problems/longest-arithmetic-subsequence-of-given-difference/)

## What the problem asks

Given an array of integers and a difference, choose elements in their original order so that each chosen number minus the previous one equals the difference. Return the maximum number of chosen elements. Elements may be skipped.

## How to solve it

1. Keep a dictionary called best. Its key is a number and its value is the longest valid subsequence ending at that number so far.
2. Read the array from left to right. To end at value, the previous number must be value minus difference.
3. Look up that previous number. If it is absent, use zero. Add one for the current element and store the resulting length under value.
4. Keep the largest length seen in answer. Reading left to right ensures only earlier elements can be used. When difference is zero, the lookup happens before updating the current entry.

## Walkthrough

For [1, 2, 3, 4] with difference 1, the stored lengths become 1, 2, 3 and 4. At 3, best[2] is 2, so the new length is 3. The maximum is 4. For [3, 1, 2] with difference 1, 2 can extend 1, giving length 2.

## Complexity

Expected time O(n) for n elements with average constant-time hash lookups. Space O(n) for the dictionary.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
