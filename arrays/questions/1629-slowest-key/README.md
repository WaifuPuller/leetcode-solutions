# 1629. Slowest Key

[Open the problem on LeetCode](https://leetcode.com/problems/slowest-key/)

## What the problem asks

Keys are pressed one after another, starting at time zero. Find the key held longest. If durations tie, return the alphabetically largest key.

## Step-by-step solution

1. Track the previous release time, initially zero, and the best duration and key seen so far.
2. Subtract the previous release time from the current one to get the duration.
3. Update the best key if the duration is longer, or if it ties and the key is alphabetically larger.
4. Save the current release time for the next iteration. Return the best key.

## Worked example

For releaseTimes [2,5,9] and keys "abc", durations are 2, 3 and 4. The longest is 4, so return c.

## Time and space

O(n) time and O(1) extra space for the tracking variables.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
