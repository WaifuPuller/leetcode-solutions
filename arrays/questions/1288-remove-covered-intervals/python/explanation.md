# Remove Covered Intervals in Python

## What the input means

An interval [start, end] is covered if another interval starts no later and ends no earlier. Count the intervals left after removing covered ones.

## Code walkthrough

1. Sort intervals by increasing start. For equal starts, put the larger end first so the covering interval comes before the covered one.
2. Track the largest end seen so far. Start at -1 because endpoints are nonnegative.
3. For each interval, if its end is at most the tracked end, an earlier interval covers it. Skip it.
4. Otherwise count it and update the tracked end. Return the count.

## Language notes

The sort key uses a tuple. Negating the end sorts equal starts in descending order.

## Example

For [[1,4],[3,6],[2,8]], sorting gives [[1,4],[2,8],[3,6]]. Count [1,4] and [2,8]. Skip [3,6] because 6 is at most 8. The answer is 2.

## Time and space

Time O(n log n) for sorting. The scan uses O(1) extra space, and the sort may use O(log n) or more auxiliary space depending on the language.

[Accepted on LeetCode](https://leetcode.com/problems/remove-covered-intervals/submissions/2226947129/).
