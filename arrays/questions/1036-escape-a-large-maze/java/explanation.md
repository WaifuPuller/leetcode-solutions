# Escape a Large Maze in Java

## What the input means

In a million by million grid, blocked cells cannot be entered. Determine whether a path of four-directional moves connects source to target.

## Code walkthrough

1. Store blocked coordinates in a hash set. Searching the entire grid is too expensive.
2. With b blocked cells, a closed region formed against a corner can contain at most b(b-1)/2 reachable cells. Use this as a search limit.
3. Search from source. If target is reached, or the search visits more than the limit, the source is not trapped away from the target.
4. Repeat from target toward source to check that the target is not trapped by a separate group of walls.
5. Return true only when both bounded searches succeed.

## Language notes

A long key encodes row and column without overflow. HashSet.add returns true only for a newly visited cell.

## Example

With blocked cells [0,1] and [1,0], source [0,0] cannot leave the corner. A search visits one cell and stops, so the result is false for any different target.

## Time and space

Expected time and space O(b²), where b is the number of blocked cells, because each search stops after exceeding the triangular limit.

[Accepted on LeetCode](https://leetcode.com/problems/escape-a-large-maze/submissions/2226830227/).
