# 2335. Minimum Amount of Time to Fill Cups

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-amount-of-time-to-fill-cups/)

## What the problem asks

Fill cups of three types. Each second you can fill two different types or one cup. Find the minimum number of seconds.

## Step-by-step solution

1. Add the three amounts to get total. At most two cups can be filled per second, so at least ceil(total/2) seconds are needed.
2. The most common type needs at least its own count in seconds, because only one cup of that type can be filled per second.
3. Take the larger of these two lower bounds. Pair different types whenever possible to attain it.

## Worked example

For [1,4,2], total is 7, so at least 4 seconds are needed. The largest type has 4 cups. Pair it with the other three cups, then fill its last cup alone. Return 4.

## Time and space

There are exactly three amounts, so time and extra space are O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
