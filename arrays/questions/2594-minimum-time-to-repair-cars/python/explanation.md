# Minimum Time to Repair Cars in Python

## Understanding the task

A mechanic with rank r needs r × n² time to repair n cars. Find the minimum time for all mechanics together to repair at least cars cars.

## Code walkthrough

1. For a proposed time t, a mechanic of rank r can repair floor(sqrt(t/r)) cars.
2. Sum that capacity across mechanics. If it reaches cars, the proposed time is feasible.
3. Binary search the smallest feasible time. Zero is the lower bound and the fastest mechanic repairing every car gives a safe upper bound.
4. Return the meeting point of the bounds.

## Language notes

Integer division and the square root calculate each mechanic's capacity.

## Worked example

For ranks [4,3,2,1] and 10 cars, at time 16 the mechanics can repair 2,2,2,4 cars respectively. The total is 10, and time 15 permits only 1+2+2+3 = 8.

## Time and space

Time O(n log T), where T = min(ranks) × cars². Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-time-to-repair-cars/submissions/2228439302/).
