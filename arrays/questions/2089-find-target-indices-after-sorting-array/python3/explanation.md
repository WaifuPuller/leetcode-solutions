# Find Target Indices After Sorting Array in Python3

## Understanding the task

Sort nums in ascending order and return every index containing target. The indices must be in increasing order.

## Code walkthrough

1. Sort nums from smallest to largest.
2. Visit indices from 0 to the last index.
3. When nums[i] equals target, append i to the result.
4. Return the result. If nothing matches, it remains empty.

## Language notes

sort orders the list in place. enumerate provides each index and value.

## Worked example

For nums=[1,2,5,2,3] and target=2, sorting gives [1,2,2,3,5]. The target occurs at indices 1 and 2, so return [1,2].

## Time and space

Sorting takes O(n log n) time and scanning takes O(n). The result uses O(n) space in the worst case, plus any sorting workspace.

[Accepted on LeetCode](https://leetcode.com/problems/find-target-indices-after-sorting-array/submissions/2227843697/).
