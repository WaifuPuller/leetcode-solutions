# Number of Provinces

[Open on LeetCode](https://leetcode.com/problems/number-of-provinces/)

## The task

A square matrix indicates which cities are directly connected. Count groups of cities connected directly or indirectly.

## Concepts from scratch

A connected component is a group reachable from one starting city. A graph traversal can mark an entire component.

## Approach

Scan cities. Whenever a city is unseen, count a new province and traverse all cities connected to it.

## Worked example

For [[1,1,0],[1,1,0],[0,0,1]], cities 0 and 1 form one province and city 2 forms another.

## Why it works

Each traversal marks exactly one component. The next unseen city must belong to a different one.

## Complexity

O(n²) time for the matrix and O(n) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
