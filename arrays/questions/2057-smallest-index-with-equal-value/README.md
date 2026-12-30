# 2057. Smallest Index With Equal Value

[Open the problem on LeetCode](https://leetcode.com/problems/smallest-index-with-equal-value/)

## What the problem asks

Find the first index i for which the remainder of i divided by 10 equals nums[i]. Return -1 if no index matches.

## Step-by-step solution

1. Visit indices from zero upward.
2. Compute i % 10, the remainder after dividing i by 10.
3. Compare it with nums[i]. Return i immediately if they match, because all earlier indices have already been checked.
4. Return -1 after the loop if there was no match.

## Worked example

For nums=[4,3,2,1], indices 0 and 1 fail. At index 2, 2 % 10 equals nums[2], which is 2. Return 2.

## Time and space

At most n elements are checked, giving O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
