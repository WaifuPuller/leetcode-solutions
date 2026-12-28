# Maximum Subarray Sum with One Deletion in Python3

## What the input means

Find the largest sum of a nonempty contiguous subarray after deleting at most one element. You may keep all elements. The remaining subarray must contain at least one number.

## Code walkthrough

1. Track keep, the best sum ending at the current position with no deletion, and deleted, the best sum ending there after one deletion.
2. At each next number x, update deleted using the old keep (delete x) or old deleted + x (keep x after an earlier deletion).
3. Update keep to the larger of x alone and old keep + x. Then update the overall answer using both states.
4. Initialize keep and answer to the first number. An impossible deleted state starts very negative, so an empty subarray never wins.

## Language notes

Python3 type hints describe the input and output. The range iterates over indices after the first without copying the list.

## Example

For [1,-2,0,3], deleting -2 leaves [1,0,3] with sum 4. The keep state alone reaches 3 at the final position, while deleted reaches 4.

## Time and space

Time O(n). Java and C++ use O(1) extra space. The Python slice shown uses O(n) temporary space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-subarray-sum-with-one-deletion/submissions/2226908419/).
