# Dota2 Senate

[Open on LeetCode](https://leetcode.com/problems/dota2-senate/)

## The task

Senators belong to Radiant or Dire. Each active senator bans one opponent per turn. Predict which party remains.

## Concepts from scratch

A queue preserves turn order. Store the index of each senator, and add the original length to schedule their next turn.

## Approach

Keep one queue per party. Compare the front indices. The earlier senator bans the later one and returns to the queue for the next round. Continue until one queue is empty.

## Worked example

For RD, R at index 0 bans D at index 1. The Dire queue becomes empty, so Radiant wins.

## Why it works

The smallest available index acts first. Rescheduling it after all current turns preserves the cyclic order.

## Complexity

O(n) time and O(n) space, since each comparison removes one senator permanently.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
