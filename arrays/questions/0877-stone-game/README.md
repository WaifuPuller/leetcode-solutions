# 877. Stone Game

[Open on LeetCode](https://leetcode.com/problems/stone-game/)

## The problem

Two players take turns removing either the leftmost or rightmost pile of stones. Each takes the stones in that pile. Return whether the first player can win when both play optimally.

## Start with the basics

The game ends when no piles remain. The player with more stones wins. A score difference measures how many more stones the current player can obtain than the other player over the remaining interval.

## Algorithm

For each interval, compute the best score difference available to the current player. Taking the left pile gives its value minus the opponent's best difference on the remaining interval. Taking the right pile works the same way. Choose the larger difference. Fill shorter intervals first.

## Example

For piles [5,3,4,5], taking the first 5 leaves [3,4,5]. The difference for the full interval is positive, so the first player can win.

## Cost

There are O(n²) intervals. Each is computed in constant time. The one-dimensional difference array uses O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/stone-game/submissions/2225739822/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/stone-game/submissions/2225740149/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/stone-game/submissions/2225740443/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/stone-game/submissions/2225740803/)
