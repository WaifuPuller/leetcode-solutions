# 2768. Number of Black Blocks

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-black-blocks/)

## What the problem asks

undefined

## Step-by-step solution

A 2 by 2 block is identified by its top-left cell. There are (m-1)(n-1) possible blocks.,Each black cell belongs to at most four blocks. Enumerate their possible top-left coordinates and ignore those outside the grid.,Count black cells for each affected block in a map. Increment the answer bucket matching each map count.,All blocks absent from the map have zero black cells. Subtract the number of affected blocks from the total to obtain bucket zero.

## Worked example

In a 3 by 3 grid, a black center cell belongs to all four 2 by 2 blocks. With only that black cell, the answer is [0,4,0,0,0].

## Time and space

For k black cells, at most 4k map updates are made. Expected time O(k) and space O(k). The entire grid is never allocated.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
