# 1863. Sum of All Subset XOR Totals

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-all-subset-xor-totals/)

## What the problem asks

For every subset of nums, XOR its elements. Add all those XOR values. The empty subset contributes zero.

## Step-by-step solution

1. A bit mask represents a subset. Each bit says whether to include the number at that position.
2. Visit all masks from 0 through 2^n - 1.
3. For each mask, start at zero and XOR the numbers whose bits are set.
4. Add that subset's XOR to the total and return the total after all masks.

## Worked example

For [1,3], the subsets have XOR values 0, 1, 3 and 2. Their sum is 6. The last value is 1 XOR 3 = 2.

## Time and space

O(n × 2^n) time. The mask and counters use O(1) working space in Java, C++ and Python3. Python 2 range also allocates the sequence of masks.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
