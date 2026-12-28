# 1330. Reverse Subarray To Maximize Array Value

[Open the problem on LeetCode](https://leetcode.com/problems/reverse-subarray-to-maximize-array-value/)

## What the problem asks

The value of an array is the sum of absolute differences between neighboring numbers. Reverse one contiguous section to make this sum as large as possible.

## How to solve it

1. Add the gaps between every neighboring pair to get the original value. Keep the best improvement, initially zero.
2. A reversal preserves gaps inside the reversed section. Only the edges crossing its boundaries can change.
3. For reversals touching the start or end, compare the new boundary gap with the old gap. Update the best improvement.
4. For an internal reversal, consider two boundary edges. Track the largest lower endpoint of any edge and the smallest upper endpoint of any edge. If the edge intervals are separated, the maximum internal improvement is twice the distance between those endpoints.
5. Add the best improvement to the original value. If the internal formula is negative, the initial zero prevents a decrease.

## Walkthrough

For [2,3,1,5,4], the original gaps are 1, 2, 4 and 1, totaling 8. Reversing [3,1,5] gives [2,5,1,3,4], with gaps 3, 4, 2 and 1, totaling 10.

## Complexity

A single scan takes O(n) time and O(1) auxiliary space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
