# Handling Sum Queries After Update in Python

## Understanding the task

Process three kinds of queries. Flip a range of bits in nums1, add a multiplier times each bit to the corresponding nums2 value, or report the sum of nums2.

## Code walkthrough

1. Only the sum of nums2 matters. Store it as total instead of updating each element.
2. Build a segment tree storing the number of ones in each interval of nums1. The root stores the total number of ones.
3. To flip a whole interval, replace its count with length minus count and toggle its lazy flag. Push the flag to children before a partial update.
4. For a type 2 query add multiplier times the root count to total. For type 3 append total to the answer.

## Language notes

The ones list stores interval counts and lazy stores pending flips. A flag toggles because two flips cancel.

## Worked example

For nums1 = [1,0,1] and nums2 = [2,3,4], total starts at 9. Flip indices 0 through 1 to get [0,1,1]. A type 2 query with multiplier 3 adds 3*2 = 6, so the next reported sum is 15.

## Time and space

Time O(n + q log n) for n elements and q queries. Space O(n) for the tree plus the output.

[Accepted on LeetCode](https://leetcode.com/problems/handling-sum-queries-after-update/submissions/2228423137/).
