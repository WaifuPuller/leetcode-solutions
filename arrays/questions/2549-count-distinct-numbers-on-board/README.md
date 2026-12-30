# 2549. Count Distinct Numbers on Board

[Open the problem on LeetCode](https://leetcode.com/problems/count-distinct-numbers-on-board/)

## What the problem asks

Start with n on a board. For each number x already present, add every i between 1 and n for which x % i equals 1. Count the distinct numbers after a billion days.

## Step-by-step solution

1. The remainder when dividing by 1 is always zero, so 1 cannot be added.
2. For any x at least 3, dividing x by x - 1 leaves remainder 1. Thus x - 1 will be added on the next day.
3. Starting at n, this eventually adds every number from 2 to n. No number outside that range can be added when n is at least 2.
4. Return n - 1, except when n is 1. Then the original 1 is the only number.

## Worked example

For n = 5, 4 appears because 5 % 4 = 1. Then 3 appears because 4 % 3 = 1, and finally 2 appears. The board contains 2, 3, 4 and 5, giving 4.

## Time and space

Time O(1), space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
