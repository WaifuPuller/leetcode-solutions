# Count Equal and Divisible Pairs in an Array in Python3

## Understanding the task

Count index pairs i<j with equal values and with i×j divisible by k.

## Code walkthrough

1. Choose each index i in turn.
2. Choose each later index j. This visits each pair once.
3. Check whether the values match and the product of the indices has remainder zero when divided by k.
4. Increase the count when both conditions hold, then return the count.

## Language notes

range(i+1, n) starts after i. % gives the remainder and and requires both conditions.

## Worked example

For [3,1,2,2,2,1,3] and k=2, the valid pairs are (0,6), (2,3), (2,4) and (3,4). Their index products are even, so return 4.

## Time and space

The nested loops examine O(n²) pairs. Only indices and a counter are stored, using O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/count-equal-and-divisible-pairs-in-an-array/submissions/2227853271/).
