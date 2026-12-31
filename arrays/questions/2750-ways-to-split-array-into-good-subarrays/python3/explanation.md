# Ways to Split Array Into Good Subarrays in Python3

## Understanding the task

undefined

## Code walkthrough

Every resulting subarray must contain exactly one 1. If the array has no ones, no split is valid.,Between two consecutive ones, a cut can go after any element before the second one.,The number of possible cuts is the distance between their indices. Multiply these distances for every neighboring pair.,Keep the product modulo 1000000007. With exactly one 1 there are no cuts to choose, so return 1.

## Language notes

Python 3 keeps -1 as the sentinel for no previous one.

## Worked example

For [0,1,0,0,1], the ones are at indices 1 and 4. There are 3 possible cut positions between them, so the answer is 3.

## Time and space

Time O(n) for one scan. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/ways-to-split-array-into-good-subarrays/submissions/2229012598/).
