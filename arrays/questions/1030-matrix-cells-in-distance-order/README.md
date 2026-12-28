# 1030. Matrix Cells in Distance Order

[Open the problem on LeetCode](https://leetcode.com/problems/matrix-cells-in-distance-order/)

## What the problem asks

List every cell of a rows by columns grid in nondecreasing Manhattan distance from (r0, c0). Cells at equal distance may appear in any order.

## How to solve it

1. Enumerate every row and column pair.
2. Compute a cell's Manhattan distance as the absolute row difference plus the absolute column difference.
3. Sort the cells using this distance as the key.
4. Return the sorted coordinates.

## Walkthrough

From (1,1), cell (1,1) has distance 0. Cells (0,1) and (1,0) have distance 1. Cell (0,0) has distance 2.

## Complexity

Time O(RC log(RC)) for sorting RC cells. Space O(RC) for the output, with sorting workspace depending on the language.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
