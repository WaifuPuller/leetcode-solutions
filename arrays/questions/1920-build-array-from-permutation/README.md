# 1920. Build Array from Permutation

[Open the problem on LeetCode](https://leetcode.com/problems/build-array-from-permutation/)

## What the problem asks

Build a new array result where result[i] equals nums[nums[i]]. Every value in nums is a valid index because nums is a permutation of 0 through n-1.

## Step-by-step solution

1. Create an empty result or an array with n positions.
2. For each position, read the value stored in nums.
3. Use that value as an index into nums and put the retrieved value in the result.
4. Return the new array.

## Worked example

For nums=[0,2,1,5,3,4], the first three results are nums[0]=0, nums[2]=1 and nums[1]=2. The complete result is [0,1,2,4,5,3].

## Time and space

O(n) time and O(n) space for the result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
