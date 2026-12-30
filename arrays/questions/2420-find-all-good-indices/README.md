# 2420. Find All Good Indices

[Open the problem on LeetCode](https://leetcode.com/problems/find-all-good-indices/)

## What the problem asks

Find indices with k non-increasing elements immediately before them and k non-decreasing elements immediately after them. The middle element is excluded from both checks.

## Step-by-step solution

1. Store at each position the length of the non-increasing run ending there.
2. Scan backwards to store the length of the non-decreasing run starting at each position.
3. For each eligible middle index i, check that left[i-1] and right[i+1] are both at least k.
4. Append qualifying indices in increasing order.

## Worked example

For [2,1,1,1,3,4,1] and k=2, index 2 has [2,1] before and [1,3] after. Index 3 also qualifies, so return [2,3].

## Time and space

O(n) time and O(n) extra space for the two run-length arrays, plus the answer.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
