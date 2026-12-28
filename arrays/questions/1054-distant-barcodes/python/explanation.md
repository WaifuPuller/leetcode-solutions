# Distant Barcodes in Python

## What the input means

Rearrange the numbers so no neighboring positions contain the same number. The input guarantees that a valid arrangement exists.

## Code walkthrough

1. Count how often each number appears.
2. Process numbers from most frequent to least frequent.
3. Place copies at positions 0, 2, 4, and so on. When those positions are full, continue at positions 1, 3, 5, and so on.
4. Return the new array. Placing frequent values first keeps their copies separated.

## Language notes

Counter.most_common returns value and count pairs in descending frequency.

## Example

For [1,1,1,2,2,2], fill even positions with three 1s, then odd positions with three 2s. One result is [1,2,1,2,1,2].

## Time and space

Time O(n + d log d), space O(n + d), where d is the number of distinct values.

[Accepted on LeetCode](https://leetcode.com/problems/distant-barcodes/submissions/2226850668/).
