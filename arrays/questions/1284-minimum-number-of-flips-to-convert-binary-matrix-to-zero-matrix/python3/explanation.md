# Minimum Number of Flips to Convert Binary Matrix to Zero Matrix in Python3

## What the input means

A small binary matrix contains zeros and ones. Flipping a cell toggles it and its up, down, left and right neighbors. Find the fewest flips needed to make every cell zero, or -1 if impossible.

## Code walkthrough

1. Encode the matrix as an integer. Give each cell one bit, at position row × columns + column. Set a bit when the cell is 1.
2. For each possible flip, build a bit mask containing the cell and its in-bounds neighbors. XOR with this mask toggles exactly those bits.
3. Start a breadth-first search at the encoded input with zero steps. Keep a set of states already seen.
4. Remove a state from the front. If it is zero, return its step count. Otherwise try XOR with each flip mask and enqueue unseen results with one more step.
5. If the queue empties, no sequence reaches zero. Breadth-first search visits states in increasing number of flips, so the first zero is optimal.

## Language notes

The set prevents revisiting a matrix configuration. Each queue entry holds a state and distance.

## Example

For [[1]], the starting state is binary 1 and the only mask is 1. XOR gives 0, so one flip is sufficient. A matrix already containing only zeros returns 0.

## Time and space

For V cells there are at most 2^V states and V possible flips per state. Time O(V × 2^V), space O(2^V + V).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-flips-to-convert-binary-matrix-to-zero-matrix/submissions/2226945371/).
