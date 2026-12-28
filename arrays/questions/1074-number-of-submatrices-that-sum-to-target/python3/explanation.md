# Number of Submatrices That Sum to Target in Python3

## What the input means

Count rectangular, nonempty submatrices whose entries add up to the target. Rectangles must use consecutive rows and columns.

## Code walkthrough

1. Choose a top row. Start a column-sum array filled with zeros.
2. Move the bottom row downward, adding its values to the column sums. Each interval of columns now describes a rectangle between these rows.
3. Count subarrays of the column sums that equal the target using prefix sums.
4. Keep a map of earlier prefix sums and how often each occurred. Initially the empty prefix 0 occurs once.
5. For each new prefix, every earlier prefix equal to prefix minus target gives one valid rectangle. Add its count, then record the new prefix.
6. Repeat for all pairs of top and bottom rows.

## Language notes

The nested loops expand the row band. Negative values are handled by prefix sums.

## Example

For [[1,-1],[-1,1]] with target 0, each individual row sums to 0. The two-row band has column sums [0,0], contributing three more subarrays. The answer is 5.

## Time and space

Time O(r²c), space O(c), for r rows and c columns, assuming constant average map operations.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-submatrices-that-sum-to-target/submissions/2226856012/).
