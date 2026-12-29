# 1893. Check if All the Integers in a Range Are Covered

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-all-the-integers-in-a-range-are-covered/)

## What the problem asks

Every integer from left through right must belong to at least one of the inclusive ranges. Check whether all of them are covered.

## Step-by-step solution

1. Visit each integer in the requested interval, including both endpoints.
2. For that integer, scan the ranges for one whose start is at most the integer and whose end is at least it.
3. If no range covers the integer, return false immediately.
4. Return true after every integer has been covered.

## Worked example

For ranges [[1,2],[3,4]] and left=2, right=3, 2 belongs to the first range and 3 to the second. Return true.

## Time and space

For k integers and n ranges, O(k × n) time and O(1) extra space. The problem bounds the integer range to 1 through 50.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
