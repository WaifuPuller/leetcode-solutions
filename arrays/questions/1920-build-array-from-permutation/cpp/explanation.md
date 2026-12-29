# Build Array from Permutation in C++

## Understanding the task

Build a new array result where result[i] equals nums[nums[i]]. Every value in nums is a valid index because nums is a permutation of 0 through n-1.

## Code walkthrough

1. Create an empty result or an array with n positions.
2. For each position, read the value stored in nums.
3. Use that value as an index into nums and put the retrieved value in the result.
4. Return the new array.

## Language notes

C++ vector indexing accesses the value at each requested position.

## Worked example

For nums=[0,2,1,5,3,4], the first three results are nums[0]=0, nums[2]=1 and nums[1]=2. The complete result is [0,1,2,4,5,3].

## Time and space

O(n) time and O(n) space for the result.

[Accepted on LeetCode](https://leetcode.com/problems/build-array-from-permutation/submissions/2227645779/).
