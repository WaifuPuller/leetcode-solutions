# 2164. Sort Even and Odd Indices Independently

[Open the problem on LeetCode](https://leetcode.com/problems/sort-even-and-odd-indices-independently/)

## What the problem asks

Sort values at even indices in increasing order and values at odd indices in decreasing order. Return the rearranged array.

## Step-by-step solution

1. Separate the values at indices 0,2,4,... from those at 1,3,5,... .
2. Sort the even-index values ascending and odd-index values descending.
3. Put each group back into its original parity of indices.
4. Return the array.

## Worked example

For [4,1,2,3], the even-index values [4,2] become [2,4]. The odd-index values [1,3] become [3,1]. Interleaving them gives [2,3,4,1].

## Time and space

Sorting the two groups takes O(n log n) time. The temporary groups use O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
