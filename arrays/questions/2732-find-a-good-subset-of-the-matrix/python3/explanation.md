# Find a Good Subset of the Matrix in Python3

## Understanding the task

undefined

## Code walkthrough

A good subset has at most half its entries equal to 1 in every column. The matrix has at most five columns, so each row fits in a bitmask.,An all-zero row is already a good subset. Otherwise look for two rows whose masks have no shared set bit. Their column sums are at most one.,Remember the first index for each mask. For every new row, compare it with the masks seen earlier using bitwise AND.,For up to five columns, if a good subset exists, a zero row or a disjoint pair exists. Return the indices in increasing order, or an empty list if no pair exists.

## Language notes

Python 3 sorts the two returned indices because the problem requires ascending order.

## Worked example

Rows [0,1,1] and [1,0,0] have masks 110 and 001 in binary. Their AND is zero, so each column has one 1 among the two rows.

## Time and space

For m rows and n columns, there are at most 2^n masks. The scan takes O(m × (n + 2^n)) time and O(2^n) extra space. Here n is at most 5.

[Accepted on LeetCode](https://leetcode.com/problems/find-a-good-subset-of-the-matrix/submissions/2228997824/).
