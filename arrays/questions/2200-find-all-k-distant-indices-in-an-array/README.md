# 2200. Find All K-Distant Indices in an Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-all-k-distant-indices-in-an-array/)

## What the problem asks

Return all indices within distance k of any index containing key. List the indices in increasing order without duplicates.

## Step-by-step solution

1. Keep next, the first index not yet added to the result.
2. Visit each index j containing key. Its covered interval runs from max(0,j-k) through min(n-1,j+k).
3. Start at the larger of next and j-k, and stop before min(n,j+k+1). Append those indices.
4. Set next to that stopping point. Intervals move right as j increases, so this avoids duplicates and preserves order.

## Worked example

For [3,4,9,1,3,9,5], key=9 and k=1, index 2 covers 1 through 3 and index 5 covers 4 through 6. Return [1,2,3,4,5,6].

## Time and space

The outer loop visits n indices and each result index is appended once. Time is O(n), with O(n) space for the result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
