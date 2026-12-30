# 2373. Largest Local Values in a Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/largest-local-values-in-a-matrix/)

## What the problem asks

For each 3 by 3 block of the square grid, find its largest value. Return the matrix of these values, indexed by each block's top-left corner.

## Step-by-step solution

1. Create an output matrix of size (n-2) by (n-2).
2. Visit each possible top-left corner (i,j) of a 3 by 3 block.
3. Examine the nine cells from rows i through i+2 and columns j through j+2. Keep the largest.
4. Store that value at result[i][j]. Return the result after all blocks.

## Worked example

For [[9,9,8,1],[5,6,2,6],[8,2,6,4],[6,2,2,2]], the four blocks have maxima 9, 9, 8 and 6. Return [[9,9],[8,6]].

## Time and space

There are (n-2)² blocks and each has nine cells, so time is O(n²). The output uses O(n²) space, with O(1) additional working space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
