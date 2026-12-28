# 1284. Minimum Number of Flips to Convert Binary Matrix to Zero Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-number-of-flips-to-convert-binary-matrix-to-zero-matrix/)

## What the problem asks

A small binary matrix contains zeros and ones. Flipping a cell toggles it and its up, down, left and right neighbors. Find the fewest flips needed to make every cell zero, or -1 if impossible.

## How to solve it

1. Encode the matrix as an integer. Give each cell one bit, at position row × columns + column. Set a bit when the cell is 1.
2. For each possible flip, build a bit mask containing the cell and its in-bounds neighbors. XOR with this mask toggles exactly those bits.
3. Start a breadth-first search at the encoded input with zero steps. Keep a set of states already seen.
4. Remove a state from the front. If it is zero, return its step count. Otherwise try XOR with each flip mask and enqueue unseen results with one more step.
5. If the queue empties, no sequence reaches zero. Breadth-first search visits states in increasing number of flips, so the first zero is optimal.

## Walkthrough

For [[1]], the starting state is binary 1 and the only mask is 1. XOR gives 0, so one flip is sufficient. A matrix already containing only zeros returns 0.

## Complexity

For V cells there are at most 2^V states and V possible flips per state. Time O(V × 2^V), space O(2^V + V).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
