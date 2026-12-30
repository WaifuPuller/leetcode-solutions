# 2444. Count Subarrays With Fixed Bounds

[Open the problem on LeetCode](https://leetcode.com/problems/count-subarrays-with-fixed-bounds/)

## What the problem asks

Count contiguous subarrays whose minimum equals minK and whose maximum equals maxK.

## Step-by-step solution

1. Scan from left to right. Remember the last index outside the allowed range as bad, and the most recent indices of minK and maxK as low and high.
2. A subarray ending here must start after bad and at or before both required indices.
3. The number of valid starts is max(0, min(low, high) - bad). Add it to the answer.
4. Return the total. The two equality checks are independent so minK = maxK works.

## Worked example

For [1,3,5,2,7,5], minK=1 and maxK=5, the valid subarrays are [1,3,5] and [1,3,5,2]. The 7 blocks any later subarray starting before it.

## Time and space

O(n) time and O(1) extra space. The count can be quadratic, so Java and C++ use 64-bit integers.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
