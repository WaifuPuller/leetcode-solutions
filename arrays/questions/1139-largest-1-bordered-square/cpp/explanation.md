# Largest 1-Bordered Square in C++

## What the input means

Find the area of the largest square in a binary grid whose border consists entirely of ones. The inside can contain zeros.

## Code walkthrough

1. For each cell, precompute how many consecutive ones extend rightward and downward from it. Fill these tables from bottom right to top left.
2. Try square side lengths from largest to smallest. For each size, examine every possible top-left corner.
3. Check the top and left edges using the counts at the top-left corner. Check the bottom edge with a rightward count and the right edge with a downward count.
4. The first square passing all four checks has the largest possible side length. Return its area, size squared. Return zero if none exists.

## Language notes

The count matrices store consecutive runs of ones. Returning on the first match is safe because sizes decrease.

## Example

For [[1,1,1],[1,0,1],[1,1,1]], all four edges of the size-3 square contain ones. The area is 9 even though the center is zero.

## Time and space

Time O(r × c × min(r,c)), space O(r × c) for the two count tables.

[Accepted on LeetCode](https://leetcode.com/problems/largest-1-bordered-square/submissions/2226885606/).
