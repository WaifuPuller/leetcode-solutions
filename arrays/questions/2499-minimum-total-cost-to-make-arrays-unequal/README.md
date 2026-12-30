# 2499. Minimum Total Cost to Make Arrays Unequal

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-total-cost-to-make-arrays-unequal/)

## What the problem asks

Swap two positions in nums1 at a cost equal to the sum of their indices. Make nums1[i] different from nums2[i] at every position, minimizing total cost. Return -1 if impossible.

## Step-by-step solution

1. Find bad positions where the arrays agree. Each must participate in a swap, so add their indices to the cost.
2. Count values at bad positions. If no value appears more than half the time, these positions can be rearranged among themselves.
3. Otherwise the most frequent value needs extra positions. The deficit is 2 × largest frequency minus the number of bad positions.
4. Scan good positions in increasing index order. A position can help if neither array contains the dominant value there. Add the cheapest eligible indices until the deficit is zero.
5. If too few eligible positions exist, return -1. Otherwise return the accumulated cost.

## Worked example

For nums1=[2,2,2,1,3] and nums2=[1,2,2,3,3], bad indices are 1, 2, and 4. Value 2 occurs twice, so one extra eligible position is needed. Index 3 is eligible, giving cost 1+2+4+3=10.

## Time and space

Time O(n) and space O(n) for frequencies. The sum of indices may exceed a 32-bit integer.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
