# Smallest Index With Equal Value in Java

## Understanding the task

Find the first index i for which the remainder of i divided by 10 equals nums[i]. Return -1 if no index matches.

## Code walkthrough

1. Visit indices from zero upward.
2. Compute i % 10, the remainder after dividing i by 10.
3. Compare it with nums[i]. Return i immediately if they match, because all earlier indices have already been checked.
4. Return -1 after the loop if there was no match.

## Language notes

nums.length gives the number of elements. The return inside the loop ends the search immediately.

## Worked example

For nums=[4,3,2,1], indices 0 and 1 fail. At index 2, 2 % 10 equals nums[2], which is 2. Return 2.

## Time and space

At most n elements are checked, giving O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/smallest-index-with-equal-value/submissions/2227839765/).
