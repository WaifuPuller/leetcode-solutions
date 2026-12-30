# 2594. Minimum Time to Repair Cars

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-time-to-repair-cars/)

## What the problem asks

A mechanic with rank r needs r × n² time to repair n cars. Find the minimum time for all mechanics together to repair at least cars cars.

## Step-by-step solution

1. For a proposed time t, a mechanic of rank r can repair floor(sqrt(t/r)) cars.
2. Sum that capacity across mechanics. If it reaches cars, the proposed time is feasible.
3. Binary search the smallest feasible time. Zero is the lower bound and the fastest mechanic repairing every car gives a safe upper bound.
4. Return the meeting point of the bounds.

## Worked example

For ranks [4,3,2,1] and 10 cars, at time 16 the mechanics can repair 2,2,2,4 cars respectively. The total is 10, and time 15 permits only 1+2+2+3 = 8.

## Time and space

Time O(n log T), where T = min(ranks) × cars². Extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
