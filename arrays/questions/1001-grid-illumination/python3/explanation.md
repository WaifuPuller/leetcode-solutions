# Grid Illumination in Python3

## What the input means

An n by n grid has lamps at given coordinates. A lamp lights its entire row, column and both diagonals. For each query, report whether its cell is lit, then turn off any lamps in the cell or its eight neighbors.

## Code walkthrough

1. The grid may be enormous, so store only active lamps and counts of lamps on each row, column and diagonal.
2. Two cells share a main diagonal when row minus column is equal. They share the other diagonal when row plus column is equal.
3. Insert each distinct lamp once and increment all four counts. A duplicate coordinate must not increase counts.
4. For each query, check whether any of its four counts is positive and append 1 or 0 to the answer.
5. Inspect the 3 by 3 area around the query. Remove each active lamp found and decrement its four counts. Process queries in order because lamps stay off.

## Language notes

The Python3 hints describe the coordinate lists. Tuple membership checks whether a lamp remains on. Out-of-bounds coordinates cannot be in the set.

## Example

With n = 5 and lamps at (0,0) and (4,4), query (1,1) is lit by the main diagonal. It turns off (0,0) because it is a neighbor. A later query at (0,1) is dark unless another lamp shares a line.

## Time and space

Expected time O(L + Q) for L lamps and Q queries with hash tables. Space O(L + Q) including the answer.

[Accepted on LeetCode](https://leetcode.com/problems/grid-illumination/submissions/2226794129/).
