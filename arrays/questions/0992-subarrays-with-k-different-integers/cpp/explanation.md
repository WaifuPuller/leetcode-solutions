# C++ walkthrough

## Understand the task

A subarray is a consecutive part of an array. Count subarrays containing exactly k distinct values. Repeated values count once toward the number of distinct values.

## Read the code in order

1. The helper `atMost` counts subarrays with at most k distinct values. A negative limit has no valid subarrays.
2. Keep a window from `left` through `right` and a frequency map for its values. Move the right end forward one position at a time.
3. Add the new value to the map. While there are too many distinct values, remove the leftmost value and move the left end forward. Remove a map entry when its count reaches zero.
4. Once the window is valid, every start from left through right makes a valid subarray ending at right. Add `right - left + 1` to the total.
5. Subtract the number with at most k - 1 distinct values from the number with at most k. The difference counts exactly k.

## Trace an example

For `[1, 2, 1, 2, 3]` and k = 2, there are 12 subarrays with at most 2 distinct values and 5 with at most 1. Their difference is 7.

## Why the window works

Removing elements from a valid window cannot increase the number of distinct values. When left is the earliest valid start for a fixed right, every later start is valid too. Each subarray is counted once, at its right endpoint.

## Language details

C++ uses an `unordered_map` for frequencies. `++counts[nums[right]]` creates a missing entry with zero before incrementing it. Erasing a zero-count entry keeps the map size correct.

## Cost

Each pointer moves forward at most n times per pass. With expected constant-time map operations, time is O(n). The map uses O(k + 1) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/submissions/2226777441/).
