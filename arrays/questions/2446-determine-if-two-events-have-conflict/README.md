# 2446. Determine if Two Events Have Conflict

[Open the problem on LeetCode](https://leetcode.com/problems/determine-if-two-events-have-conflict/)

## What the problem asks

Given two events on the same day, decide whether their inclusive time intervals overlap. Each event contains a start and an end in HH:MM format.

## Step-by-step solution

1. Times have fixed-width hours and minutes, so alphabetical string order matches chronological order.
2. The first event must start at or before the second ends.
3. The second event must start at or before the first ends. Both conditions must hold. Equality counts as a conflict.

## Worked example

[01:15,02:00] and [02:00,03:00] overlap at 02:00, so return true. [10:00,11:00] and [14:00,15:00] do not overlap.

## Time and space

O(1) time and O(1) extra space because each time string has five characters.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
