# 1054. Distant Barcodes

[Open the problem on LeetCode](https://leetcode.com/problems/distant-barcodes/)

## What the problem asks

Rearrange the numbers so no neighboring positions contain the same number. The input guarantees that a valid arrangement exists.

## How to solve it

1. Count how often each number appears.
2. Process numbers from most frequent to least frequent.
3. Place copies at positions 0, 2, 4, and so on. When those positions are full, continue at positions 1, 3, 5, and so on.
4. Return the new array. Placing frequent values first keeps their copies separated.

## Walkthrough

For [1,1,1,2,2,2], fill even positions with three 1s, then odd positions with three 2s. One result is [1,2,1,2,1,2].

## Complexity

Time O(n + d log d), space O(n + d), where d is the number of distinct values.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
