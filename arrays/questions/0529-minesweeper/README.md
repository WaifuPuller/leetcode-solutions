# 529. Minesweeper

[Open on LeetCode](https://leetcode.com/problems/minesweeper/)

## The problem

Reveal cells on a Minesweeper board after a click.

## Concepts from the beginning

Count neighboring mines. A cell with no neighboring mines reveals adjacent hidden cells recursively.

## Step by step

1. If the clicked cell is a mine, mark it X.
2. Otherwise count mines in the eight neighboring directions.
3. Write the count if positive. If zero, write B and visit adjacent hidden cells.

## Walk through an example

Clicking a hidden cell next to one mine reveals the character 1.

## Cost and implementation details

O(rows × columns) time and recursion space in the worst case.

Mark a blank cell before exploring neighbors to avoid revisiting it.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minesweeper/submissions/2224654387/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minesweeper/submissions/2224654509/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minesweeper/submissions/2224654657/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minesweeper/submissions/2224654868/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0529.Minesweeper/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
