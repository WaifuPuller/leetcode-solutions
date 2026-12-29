# Reverse Subarray To Maximize Array Value in C++

## What the input means

The value of an array is the sum of absolute differences between neighboring numbers. Reverse one contiguous section to make this sum as large as possible.

## Code walkthrough

1. Add the gaps between every neighboring pair to get the original value. Keep the best improvement, initially zero.
2. A reversal preserves gaps inside the reversed section. Only the edges crossing its boundaries can change.
3. For reversals touching the start or end, compare the new boundary gap with the old gap. Update the best improvement.
4. For an internal reversal, consider two boundary edges. Track the largest lower endpoint of any edge and the smallest upper endpoint of any edge. If the edge intervals are separated, the maximum internal improvement is twice the distance between those endpoints.
5. Add the best improvement to the original value. If the internal formula is negative, the initial zero prevents a decrease.

## Language notes

C++ uses abs and the standard min and max functions. The array's last element is accessed with back().

## Example

For [2,3,1,5,4], the original gaps are 1, 2, 4 and 1, totaling 8. Reversing [3,1,5] gives [2,5,1,3,4], with gaps 3, 4, 2 and 1, totaling 10.

## Time and space

A single scan takes O(n) time and O(1) auxiliary space.

[Accepted on LeetCode](https://leetcode.com/problems/reverse-subarray-to-maximize-array-value/submissions/2227519637/).
