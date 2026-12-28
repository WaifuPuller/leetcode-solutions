# Find in Mountain Array in Python

## What the input means

An API exposes the length and individual values of a mountain array. Values strictly increase to a peak and then strictly decrease. Find the smallest index containing the target, using few API calls.

## Code walkthrough

1. Find the peak with binary search. Compare the middle value with the next value. An uphill slope means the peak is to the right; otherwise it is at or left of the middle.
2. Binary search the increasing portion from index 0 through the peak.
3. If the target is absent there, binary search the decreasing portion after the peak. Reverse the comparison directions for this half.
4. Return the matching index, or −1 if both searches fail. Searching the increasing half first gives the smaller index when the target appears twice.

## Language notes

The MountainArray object provides get(index) and length(). Integer division finds the midpoint.

## Example

For [1,2,3,4,5,3,1] and target 3, the peak is at index 4. The increasing search finds index 2, which is smaller than index 5.

## Time and space

Time O(log n) API calls, extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/find-in-mountain-array/submissions/2226866644/).
