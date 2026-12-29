# Special Array With X Elements Greater Than or Equal X in Python

## Understanding the task

Find a positive integer x such that exactly x values in nums are at least x. Return x if it exists, or -1 otherwise.

## Code walkthrough

1. Try each x from 1 through the number of elements. A valid x cannot exceed that number.
2. Count the values greater than or equal to x.
3. If the count equals x, return x immediately.
4. If no candidate works, return -1.

## Language notes

range(1, len(nums) + 1) includes n because the end is excluded.

## Worked example

For [3,5], x=1 gives count 2 and x=2 also gives count 2. Return 2.

## Time and space

O(n²) time in the worst case for n candidates and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/special-array-with-x-elements-greater-than-or-equal-x/submissions/2227612323/).
