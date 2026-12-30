# 2576. Find the Maximum Number of Marked Indices

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-maximum-number-of-marked-indices/)

## What the problem asks

Mark pairs of distinct unmarked indices i and j when 2 * nums[i] <= nums[j]. Return the largest number of indices that can be marked.

## Step-by-step solution

1. Sort the values so small candidates come before large candidates.
2. Put one pointer at the start and another at the beginning of the upper half.
3. If the larger value is at least twice the smaller, form a pair and advance both pointers. Otherwise advance only the larger pointer.
4. Return twice the number of pairs. Each pair marks two distinct indices.

## Worked example

For [3,5,2,4], sorting gives [2,3,4,5]. Pair 2 with 4. The remaining 3 cannot pair with 5, so the answer is 2.

## Time and space

Time O(n log n) for sorting, with sorting-dependent extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
