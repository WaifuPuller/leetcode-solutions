# 1186. Maximum Subarray Sum with One Deletion

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-subarray-sum-with-one-deletion/)

## What the problem asks

Find the largest sum of a nonempty contiguous subarray after deleting at most one element. You may keep all elements. The remaining subarray must contain at least one number.

## How to solve it

1. Track keep, the best sum ending at the current position with no deletion, and deleted, the best sum ending there after one deletion.
2. At each next number x, update deleted using the old keep (delete x) or old deleted + x (keep x after an earlier deletion).
3. Update keep to the larger of x alone and old keep + x. Then update the overall answer using both states.
4. Initialize keep and answer to the first number. An impossible deleted state starts very negative, so an empty subarray never wins.

## Walkthrough

For [1,-2,0,3], deleting -2 leaves [1,0,3] with sum 4. The keep state alone reaches 3 at the final position, while deleted reaches 4.

## Complexity

Time O(n) and O(1) extra space in all four versions.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
