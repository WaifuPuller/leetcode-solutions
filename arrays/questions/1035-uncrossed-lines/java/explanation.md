# Uncrossed Lines in Java

## What the input means

Draw lines between equal values in two arrays. Lines must preserve order and cannot cross. Find the maximum number of lines.

## Code walkthrough

1. This is the longest common subsequence problem. A subsequence keeps the original order while allowing skipped values.
2. Let dp[j] represent the best answer for the processed first-array prefix and the first j values of the second array.
3. For each new value a, scan the second array. Save the old dp[j] as above and the old diagonal value before changing them.
4. If a matches the current second-array value, extend the diagonal answer by one. Otherwise keep the larger of the answer above and the answer to the left.
5. Move the saved above value into diagonal for the next column. Return the last entry after processing both arrays.

## Language notes

Java initializes the integer array to zero. The enhanced loop processes one first-array value per DP row.

## Example

For [1,4,2] and [1,2,4], the matches [1,4] or [1,2] each give two lines. Connecting both 4 and 2 would cross.

## Time and space

Time O(mn) for arrays of lengths m and n. Space O(n) for the rolling dynamic programming row.

[Accepted on LeetCode](https://leetcode.com/problems/uncrossed-lines/submissions/2226828576/).
