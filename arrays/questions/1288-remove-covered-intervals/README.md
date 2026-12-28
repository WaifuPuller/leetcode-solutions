# 1288. Remove Covered Intervals

[Open the problem on LeetCode](https://leetcode.com/problems/remove-covered-intervals/)

## What the problem asks

An interval [start, end] is covered if another interval starts no later and ends no earlier. Count the intervals left after removing covered ones.

## How to solve it

1. Sort intervals by increasing start. For equal starts, put the larger end first so the covering interval comes before the covered one.
2. Track the largest end seen so far. Start at -1 because endpoints are nonnegative.
3. For each interval, if its end is at most the tracked end, an earlier interval covers it. Skip it.
4. Otherwise count it and update the tracked end. Return the count.

## Walkthrough

For [[1,4],[3,6],[2,8]], sorting gives [[1,4],[2,8],[3,6]]. Count [1,4] and [2,8]. Skip [3,6] because 6 is at most 8. The answer is 2.

## Complexity

Time O(n log n) for sorting. The scan uses O(1) extra space, and the sort may use O(log n) or more auxiliary space depending on the language.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
