# 419. Battleships in a Board

[Open on LeetCode](https://leetcode.com/problems/battleships-in-a-board/)

## The problem

Count ships in a board containing X for ship cells and . for water. Ships are straight and do not touch.

## Concepts from the beginning

A ship has one starting cell: its topmost or leftmost cell. Other cells have a ship immediately above or to the left.

## Step by step

1. Scan every cell.
2. Skip water and any X with an X above or to the left.
3. Count each remaining X as one ship.

## Walk through an example

For ["XX.", "...", "..X"], the first X in each ship is counted, giving 2.

## Cost and implementation details

O(rows × columns) time and O(1) extra space.

The boundary checks prevent reading outside the board.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/battleships-in-a-board/submissions/2224623878/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/battleships-in-a-board/submissions/2224623976/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/battleships-in-a-board/submissions/2224624065/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/battleships-in-a-board/submissions/2224624172/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0419.Battleships%20in%20a%20Board/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
