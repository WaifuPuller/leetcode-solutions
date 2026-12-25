# Nearest Exit from Entrance in Maze

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1926-nearest-exit-from-entrance-in-maze/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/)

## The task

Find the fewest steps from the entrance of a maze to an open boundary cell, excluding the entrance itself. Return -1 if no exit is reachable.

## Concepts from scratch

Breadth-first search uses a queue to visit cells in increasing distance. Each move goes one cell up, down, left or right.

## Approach

Mark the entrance visited and queue it with distance zero. Visit open neighbors once. Return the distance when a newly reached cell lies on the boundary.

## Worked example

In a 3 by 3 open maze with entrance at the center, any adjacent boundary cell is one step away.

## Why it works

Breadth-first search processes all cells at distance d before distance d+1, so the first exit is nearest.

## Complexity

O(mn) time and O(mn) queue space in the worst case.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
