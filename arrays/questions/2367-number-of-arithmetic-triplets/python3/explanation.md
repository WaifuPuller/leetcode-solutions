# Number of Arithmetic Triplets in Python3

## Understanding the task

Count triples of increasing indices whose values differ by diff between consecutive members. The input values are strictly increasing.

## Code walkthrough

1. Put all values in a set for fast lookup.
2. Treat each value x as the middle member of a possible triplet.
3. If x-diff and x+diff are both present, count one triplet. Since the array is strictly increasing, their indices are in the required order.
4. Return the count.

## Language notes

A set supports membership checks using in. Both neighbors must be present.

## Worked example

For [0,1,4,6,7,10] and diff=3, middle value 4 has neighbors 1 and 7, and middle value 7 has neighbors 4 and 10. Return 2.

## Time and space

Building and checking the set takes O(n) expected time and O(n) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-arithmetic-triplets/submissions/2227874695/).
