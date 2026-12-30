# 2552. Count Increasing Quadruplets

[Open the problem on LeetCode](https://leetcode.com/problems/count-increasing-quadruplets/)

## What the problem asks

Count index quadruples i < j < k < l for which nums[i] < nums[k] < nums[j] < nums[l]. The array is a permutation, so all values are distinct.

## Step-by-step solution

1. Scan k from right to left. For each j, greater[j] counts values to the right of k that exceed nums[j]. Initially only the last position is to the right.
2. Scan j from left to right before k. Keep less, the number of earlier values smaller than nums[k].
3. If nums[j] > nums[k], every choice counted by less can pair with every choice counted by greater[j]. Add their product.
4. Include nums[k] in the greater counts for the next iteration whenever it exceeds nums[j]. Return the total.

## Worked example

For [1,3,2,4], choose indices 0,1,2,3. The values satisfy 1 < 2 < 3 < 4, giving one quadruplet.

## Time and space

Time O(n²), space O(n) for the greater counts.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
