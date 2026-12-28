# 1253. Reconstruct a 2-Row Binary Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/reconstruct-a-2-row-binary-matrix/)

## What the problem asks

Build a matrix of zeros and ones with two rows. The first row must sum to upper, the second to lower, and each column must sum to the corresponding colsum value. Return an empty result if impossible.

## How to solve it

1. Create two rows filled with zero. A column sum of zero needs no changes.
2. A column sum of two forces both cells to one. Fill these columns first and subtract one from each remaining row total.
3. If either remaining total is negative, no solution exists.
4. For a column sum of one, put a one in the top row if its remaining total is positive. Otherwise use the bottom row if possible. If neither can accept it, return an empty result.
5. After all columns, both remaining totals must be zero. Return the two rows if they are, or an empty result otherwise.

## Walkthrough

For upper = 2, lower = 1 and colsum = [1, 2], fill the second column with two ones. The remaining totals are 1 and 0. Put the first column's one on top, giving [[1, 1], [0, 1]].

## Complexity

Time O(n) for n columns. Space O(n) for the output matrix.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
