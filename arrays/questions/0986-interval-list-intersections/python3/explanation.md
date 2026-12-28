# Python 3 walkthrough

## Understand the task

An interval [a, b] contains all values from a through b, including both endpoints. Each input list contains sorted, non-overlapping intervals. Return every overlap between one interval from each list.

## Read the code in order

1. Set indices i and j to zero. They identify the current interval in each list. Start with an empty answer.
2. While both indices are within their lists, read the current intervals [a, b] and [c, d].
3. The overlap starts at max(a, c) and ends at min(b, d). If start is at most end, add the overlap to the answer. Equal endpoints form a valid one-point overlap.
4. Advance the interval with the smaller end. If the ends match, advance both.
5. Return the answer when either list is exhausted.

## Trace an example

For [[0,2],[5,10]] and [[1,5],[8,12]], compare [0,2] and [1,5] to get [1,2]. Advance the first list. Compare [5,10] and [1,5] to get [5,5]. Advance the second list. Finally [5,10] and [8,12] overlap at [8,10].

## Why advancing works

The interval that ends first cannot overlap any later interval in the other sorted list. Moving its pointer therefore skips no possible overlap.

## Language details

Python 3's `while` checks both indices before accessing the lists. `append` adds a two-number list to the result. Incrementing the smaller end discards an interval that cannot overlap any later interval in the other list.

## Cost

Each pointer moves forward at most the length of its list. Time is O(m + n), with O(1) extra space excluding the answer.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/interval-list-intersections/submissions/2226764399/).
