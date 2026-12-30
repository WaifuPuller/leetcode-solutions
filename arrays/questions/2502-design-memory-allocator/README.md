# 2502. Design Memory Allocator

[Open the problem on LeetCode](https://leetcode.com/problems/design-memory-allocator/)

## What the problem asks

Build an allocator for n memory cells. Allocate the leftmost consecutive free block of a requested size to an ID, and free every cell belonging to an ID.

## Step-by-step solution

1. Store one integer per cell. Zero means free and a positive value is the allocation ID.
2. During allocation, scan left to right and count consecutive free cells. Reset the count on an occupied cell.
3. When the count reaches the requested size, fill that block with the ID and return its first index. Return -1 if no block fits.
4. During freeMemory, scan all cells, clear every matching ID, and return the number cleared.

## Worked example

With 5 cells, allocate(2,7) returns 0 and memory becomes [7,7,0,0,0]. allocate(2,8) returns 2. freeMemory(7) clears two cells and returns 2.

## Time and space

Each allocation or free operation takes O(n) time in the worst case. The stored memory uses O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
