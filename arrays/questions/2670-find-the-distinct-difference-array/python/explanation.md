# Find the Distinct Difference Array in Python

## Understanding the task

At each index, subtract the number of distinct values strictly after that index from the number of distinct values up to and including that index.

## Code walkthrough

1. Walk backward with a set of seen values. Before adding nums[i], record the set size as the number of distinct values after i.
2. Clear the set and walk forward. Add each value to the prefix set.
3. Subtract the saved suffix count from the current prefix set size and append the result.

## Language notes

A set stores each distinct value once. The backward range excludes the current value until after recording the count.

## Worked example

For [1,2,3,4,5], at index 1 the prefix has two distinct values and the suffix has three. The difference is -1. The full answer is [-3,-1,1,3,5].

## Time and space

Expected time O(n) using hash sets. Auxiliary space O(n).

[Accepted on LeetCode](https://leetcode.com/problems/find-the-distinct-difference-array/submissions/2228620770/).
