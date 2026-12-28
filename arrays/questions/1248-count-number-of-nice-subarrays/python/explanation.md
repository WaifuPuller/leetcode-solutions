# Count Number of Nice Subarrays in Python

## What the input means

A subarray is a consecutive part of an array. Count the subarrays containing exactly k odd numbers.

## Code walkthrough

1. Define atMost(k) as the number of subarrays containing at most k odd numbers. Subtract atMost(k - 1) to keep exactly k.
2. To count at most a limit, move a right pointer across the array. Maintain a left pointer and the number of odd values in the current window.
3. Add the new value's remainder modulo 2 to the odd count. While the count exceeds the limit, remove the left value and advance left.
4. Every subarray ending at right and starting between left and right is valid. Add right - left + 1 to the count.
5. Return the difference between the two counts. A negative limit has no valid subarrays.

## Language notes

The % operator identifies odd values as 1 for these positive inputs. The nested helper counts at most a limit.

## Example

For [1, 1, 2, 1] and k = 2, the valid index ranges are 0 through 1, 0 through 2, and 1 through 3. Their values are [1, 1], [1, 1, 2], and [1, 2, 1]. Each contains two odd numbers, so the answer is 3.

## Time and space

Time O(n), since each pointer advances at most n times per count. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/count-number-of-nice-subarrays/submissions/2226929377/).
