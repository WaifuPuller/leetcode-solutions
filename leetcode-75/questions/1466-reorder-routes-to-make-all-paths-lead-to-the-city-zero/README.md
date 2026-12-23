# Reorder Routes to Make All Paths Lead to the City Zero

[Open on LeetCode](https://leetcode.com/problems/reorder-routes-to-make-all-paths-lead-to-the-city-zero/)

## The task

Roads form a tree when directions are ignored. Find the minimum number of roads to reverse so every city can reach city 0.

## Concepts from scratch

Walk outward from city 0 along the undirected tree. A road pointing outward must be reversed to let its far endpoint reach 0.

## Approach

Build adjacency lists with a cost of 1 for following an original road outward and 0 for following it backward. Traverse from 0 and sum the costs of first visits.

## Worked example

For roads 0→1 and 2→1, only 0→1 must reverse. The answer is 1.

## Why it works

Each city has a unique undirected path to 0. Every outward edge on that path must be reversed, and reversing those edges suffices.

## Complexity

O(V + E) time and O(V + E) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
