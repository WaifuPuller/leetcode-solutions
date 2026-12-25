# 174. Dungeon Game

[Open on LeetCode](https://leetcode.com/problems/dungeon-game/)

## The problem

Find the minimum starting health needed to reach the bottom-right dungeon cell while staying alive.

## Concepts from the beginning

Work backward. Each cell stores the minimum health needed upon entering it to survive from there to the exit.

## Step by step

1. Create a table with an extra row and column filled with infinity.
2. Set the two virtual neighbors of the exit to 1.
3. Visit cells from bottom-right toward top-left. Choose the smaller requirement of the right and down neighbors, subtract the current cell value, and clamp to at least 1.
4. Return the requirement at the top-left cell.

## Walk through an example

For a one-cell dungeon [[-5]], entering with 6 leaves 1 health. For [[5]], entering with 1 is enough. The clamp prevents starting health below 1.

## Cost and implementation details

O(rows·columns) time and O(rows·columns) auxiliary space.

The extra border prevents the recurrence from choosing a path outside the dungeon.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/dungeon-game/submissions/2224578048/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/dungeon-game/submissions/2224578135/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/dungeon-game/submissions/2224578230/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/dungeon-game/submissions/2224578369/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0174.Dungeon%20Game/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
