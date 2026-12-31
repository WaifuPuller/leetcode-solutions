# 2771. Longest Non-decreasing Subarray From Two Arrays

[Open the problem on LeetCode](https://leetcode.com/problems/longest-non-decreasing-subarray-from-two-arrays/)

## What the problem asks

undefined

## Step-by-step solution

At each index choose the value from either array. A subarray uses consecutive indices and must not decrease.,Track a and b, the longest valid lengths ending at the previous index using nums1 and nums2 respectively.,For the next index, compare each possible previous value with each possible current value. Extend a compatible length by one.,Start a new length-one subarray when no extension works. Update the global best after each index.

## Worked example

For nums1=[2,3,1] and nums2=[1,2,1], choose 1 from nums2, 2 from nums2, and 1 from either array cannot extend. The best length is 2.

## Time and space

Time O(n) for one pass and four comparisons per index. Extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
