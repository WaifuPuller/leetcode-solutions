# 773. Sliding Puzzle

[Open on LeetCode](https://leetcode.com/problems/sliding-puzzle/)

## The problem

Find the fewest moves to solve a 2 by 3 sliding puzzle, or −1 if impossible.

## Concepts from the beginning

Represent each board as a string. Breadth-first search explores swaps between the blank and adjacent tiles.

## Step by step

1. Encode the starting board and target.
2. Find the blank and generate valid neighbor states.
3. Visit each unseen state once in breadth-first order.
4. Return the distance to the target or −1 if no state reaches it.

## Walk through an example

The board [[1,2,3],[4,0,5]] is one move from the target.

## Cost and implementation details

At most 6! states, each with a constant number of neighbors.

A visited set prevents cycling back to earlier boards.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-puzzle/submissions/2225610380/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-puzzle/submissions/2225609351/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-puzzle/submissions/2225607989/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-puzzle/submissions/2225606975/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0773.Sliding%20Puzzle/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
