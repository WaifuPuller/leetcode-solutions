# Previous Permutation With One Swap in Python3

## What the input means

Swap at most two entries to obtain the largest array that is lexicographically smaller than the original. If no smaller arrangement exists, keep the original array.

## Code walkthrough

1. Scan from right to left to find the first index i with arr[i] > arr[i+1]. Everything after i is nondecreasing.
2. If no such index exists, the whole array is already the smallest arrangement.
3. From the right, find the largest value smaller than arr[i]. If it occurs more than once, choose its leftmost occurrence in the suffix.
4. Swap the two entries. Choosing the rightmost possible i and the largest smaller value keeps the result as close as possible to the original.

## Language notes

The second backward scan handles duplicate values so the suffix stays as large as possible.

## Example

For [3, 1, 1, 3], i is 0. The largest smaller value is 1. Swap with the first 1 to obtain [1, 3, 1, 3].

## Time and space

Time O(n), extra space O(1) apart from the returned array.

[Accepted on LeetCode](https://leetcode.com/problems/previous-permutation-with-one-swap/submissions/2226849296/).
