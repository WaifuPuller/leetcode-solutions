# Matrix Cells in Distance Order in Java

## What the input means

List every cell of a rows by columns grid in nondecreasing Manhattan distance from (r0, c0). Cells at equal distance may appear in any order.

## Code walkthrough

1. Enumerate every row and column pair.
2. Compute a cell's Manhattan distance as the absolute row difference plus the absolute column difference.
3. Sort the cells using this distance as the key.
4. Return the sorted coordinates.

## Language notes

`Arrays.sort` uses a comparator that calculates both distances. The incremented index fills each row once.

## Example

From (1,1), cell (1,1) has distance 0. Cells (0,1) and (1,0) have distance 1. Cell (0,0) has distance 2.

## Time and space

Time O(RC log(RC)) for sorting RC cells. Space O(RC) for the output, with sorting workspace depending on the language.

[Accepted on LeetCode](https://leetcode.com/problems/matrix-cells-in-distance-order/submissions/2226819116/).
