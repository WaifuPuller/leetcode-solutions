# 1053. Previous Permutation With One Swap

[Open the problem on LeetCode](https://leetcode.com/problems/previous-permutation-with-one-swap/)

## What the problem asks

Swap at most two entries to obtain the largest array that is lexicographically smaller than the original. If no smaller arrangement exists, keep the original array.

## How to solve it

1. Scan from right to left to find the first index i with arr[i] > arr[i+1]. Everything after i is nondecreasing.
2. If no such index exists, the whole array is already the smallest arrangement.
3. From the right, find the largest value smaller than arr[i]. If it occurs more than once, choose its leftmost occurrence in the suffix.
4. Swap the two entries. Choosing the rightmost possible i and the largest smaller value keeps the result as close as possible to the original.

## Walkthrough

For [3, 1, 1, 3], i is 0. The largest smaller value is 1. Swap with the first 1 to obtain [1, 3, 1, 3].

## Complexity

Time O(n), extra space O(1) apart from the returned array.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
