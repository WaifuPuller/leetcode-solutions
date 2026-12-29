# Slowest Key in C++

## Understanding the task

Keys are pressed one after another, starting at time zero. Find the key held longest. If durations tie, return the alphabetically largest key.

## Code walkthrough

1. Track the previous release time, initially zero, and the best duration and key seen so far.
2. Subtract the previous release time from the current one to get the duration.
3. Update the best key if the duration is longer, or if it ties and the key is alphabetically larger.
4. Save the current release time for the next iteration. Return the best key.

## Language notes

The string index reads a char. Comparing lowercase chars resolves ties alphabetically.

## Worked example

For releaseTimes [2,5,9] and keys "abc", durations are 2, 3 and 4. The longest is 4, so return c.

## Time and space

O(n) time and O(1) extra space for the tracking variables.

[Accepted on LeetCode](https://leetcode.com/problems/slowest-key/submissions/2227617887/).
