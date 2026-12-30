# Find All Good Indices in Python

## Understanding the task

Find indices with k non-increasing elements immediately before them and k non-decreasing elements immediately after them. The middle element is excluded from both checks.

## Code walkthrough

1. Store at each position the length of the non-increasing run ending there.
2. Scan backwards to store the length of the non-decreasing run starting at each position.
3. For each eligible middle index i, check that left[i-1] and right[i+1] are both at least k.
4. Append qualifying indices in increasing order.

## Language notes

List multiplication creates n initial run lengths of one. The final comprehension filters candidate indices.

## Worked example

For [2,1,1,1,3,4,1] and k=2, index 2 has [2,1] before and [1,3] after. Index 3 also qualifies, so return [2,3].

## Time and space

O(n) time and O(n) extra space for the two run-length arrays, plus the answer.

[Accepted on LeetCode](https://leetcode.com/problems/find-all-good-indices/submissions/2227883496/).
