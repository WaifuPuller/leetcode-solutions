# Minimum Amount of Time to Fill Cups in Java

## Understanding the task

Fill cups of three types. Each second you can fill two different types or one cup. Find the minimum number of seconds.

## Code walkthrough

1. Add the three amounts to get total. At most two cups can be filled per second, so at least ceil(total/2) seconds are needed.
2. The most common type needs at least its own count in seconds, because only one cup of that type can be filled per second.
3. Take the larger of these two lower bounds. Pair different types whenever possible to attain it.

## Language notes

Integer division by 2 after adding 1 rounds upward. Math.max picks the larger bound.

## Worked example

For [1,4,2], total is 7, so at least 4 seconds are needed. The largest type has 4 cups. Pair it with the other three cups, then fill its last cup alone. Return 4.

## Time and space

There are exactly three amounts, so time and extra space are O(1).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-amount-of-time-to-fill-cups/submissions/2227868538/).
