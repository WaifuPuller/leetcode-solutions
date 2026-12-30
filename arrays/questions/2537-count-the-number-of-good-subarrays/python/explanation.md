# Count the Number of Good Subarrays in Python

## Understanding the task

Count contiguous subarrays containing at least k equal-value index pairs. A value appearing three times contributes three pairs.

## Code walkthrough

1. Keep a window from left to right and a frequency count for each value.
2. When adding x, every earlier x in the window creates one new equal pair.
3. While the window has at least k pairs, every extension to the right is also good. Add n-right to the answer.
4. Remove the left value. After decreasing its frequency, subtract the remaining frequency from the pair count.
5. Continue moving the right endpoint.

## Language notes

The dictionary stores window frequencies. Removing a value subtracts the pairs it formed with the remaining copies.

## Worked example

For [1,1,1,1,1] and k=10, only the full array has ten equal pairs. The answer is 1.

## Time and space

Expected time O(n) with a hash map. Space O(n) for frequencies. Each endpoint advances at most n times.

[Accepted on LeetCode](https://leetcode.com/problems/count-the-number-of-good-subarrays/submissions/2228395492/).
