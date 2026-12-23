# Number of Recent Calls

[Open on LeetCode](https://leetcode.com/problems/number-of-recent-calls/)

## The task

Implement ping(t), which returns the number of calls in the inclusive time interval [t-3000,t]. Times arrive in strictly increasing order.

## Concepts from scratch

A queue removes the oldest item first. Since times increase, expired calls are always at the front.

## Approach

Add each time to the queue. Remove front times below t-3000. The queue size is the answer.

## Worked example

For calls at 1, 100, 3001, 3002, the answers are 1, 2, 3, 3. At 3002, time 1 is too old.

## Why it works

All remaining times are within the interval, and no removed time can ever become recent again.

## Complexity

Amortized O(1) time per ping and O(k) space for calls in the current interval.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
