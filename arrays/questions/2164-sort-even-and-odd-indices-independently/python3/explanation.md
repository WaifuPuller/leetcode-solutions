# Sort Even and Odd Indices Independently in Python3

## Understanding the task

Sort values at even indices in increasing order and values at odd indices in decreasing order. Return the rearranged array.

## Code walkthrough

1. Separate the values at indices 0,2,4,... from those at 1,3,5,... .
2. Sort the even-index values ascending and odd-index values descending.
3. Put each group back into its original parity of indices.
4. Return the array.

## Language notes

The slice [::2] selects even indices. [1::2] selects odd indices. Assigning to slices writes the sorted values back.

## Worked example

For [4,1,2,3], the even-index values [4,2] become [2,4]. The odd-index values [1,3] become [3,1]. Interleaving them gives [2,3,4,1].

## Time and space

Sorting the two groups takes O(n log n) time. The temporary groups use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/sort-even-and-odd-indices-independently/submissions/2227852090/).
