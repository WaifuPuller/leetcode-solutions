# 957. Prison Cells After N Days

[Open on LeetCode](https://leetcode.com/problems/prison-cells-after-n-days/)

## The problem

Eight cells are occupied or empty. Each day an interior cell becomes occupied when its two neighbors match, and empty otherwise. End cells become empty. Return the state after n days.

## Start with the basics

A state is the full list of cell values. There are finitely many possible states, so the sequence eventually repeats. A cycle is the number of days between two occurrences of the same state.

## Algorithm

Simulate one day at a time and remember each state with the number of days remaining. When a state repeats, reduce the remaining days modulo the cycle length. Continue until no days remain.

## Example

For [0,1,0,1,1,0,0,1], the next state is [0,1,1,0,0,0,0,0]. The endpoints are zero and each interior value depends on its old neighbors.

## Cost

There are at most 256 states for eight binary cells. Simulation and storage are bounded by this constant, independent of n.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/prison-cells-after-n-days/submissions/2225822753/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/prison-cells-after-n-days/submissions/2225822880/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/prison-cells-after-n-days/submissions/2225823007/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/prison-cells-after-n-days/submissions/2225823193/)
