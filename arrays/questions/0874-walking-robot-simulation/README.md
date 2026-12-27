# 874. Walking Robot Simulation

[Open on LeetCode](https://leetcode.com/problems/walking-robot-simulation/)

## The problem

A robot starts at (0,0) facing north. Commands -1 and -2 turn right and left. Positive commands move forward that many units, stopping before any obstacle. Return the greatest squared distance from the origin reached at any moment.

## Start with the basics

On a coordinate plane, north increases y and east increases x. The squared distance from (0,0) to (x,y) is x² + y². A direction can be represented by an index into four movements ordered north, east, south, west.

## Algorithm

Store obstacle coordinates in a set for quick lookup. Process commands in order. Rotate the direction index for turns. For forward commands, move one unit at a time, checking for obstacles before moving. Track the largest squared distance after each step.

## Example

For commands [4,-1,3] and no obstacles, move north to (0,4), turn east, then move to (3,4). The maximum squared distance is 3² + 4² = 25.

## Cost

For n commands and m obstacles, each forward command moves at most 9 units. Python and Java hash sets give expected O(n + m) time. The C++ ordered set takes O((n + m) log(m + 1)) time. Extra space is O(m).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/walking-robot-simulation/submissions/2225738798/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/walking-robot-simulation/submissions/2225737619/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/walking-robot-simulation/submissions/2225737949/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/walking-robot-simulation/submissions/2225738434/)
