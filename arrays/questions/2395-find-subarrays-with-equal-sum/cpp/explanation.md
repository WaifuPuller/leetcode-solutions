# Find Subarrays With Equal Sum in C++

## Understanding the task

Determine whether two adjacent pairs of numbers have the same sum. The pairs must start at different positions and may overlap.

## Code walkthrough

1. Create an empty set to remember sums.
2. Visit each position that has a next number and add the two numbers.
3. If this sum is already in the set, return true. Otherwise store it.
4. Return false if no repeated sum is found.

## Language notes

unordered_set.insert returns a pair whose second field indicates whether insertion occurred.

## Worked example

For [4,2,4], the pairs [4,2] and [2,4] both sum to 6, so the answer is true.

## Time and space

O(n) expected time and O(n) space for the set of sums.

[Accepted on LeetCode](https://leetcode.com/problems/find-subarrays-with-equal-sum/submissions/2227881632/).
