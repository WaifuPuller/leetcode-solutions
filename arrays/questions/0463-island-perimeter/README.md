# 463. Island Perimeter

[Open on LeetCode](https://leetcode.com/problems/island-perimeter/)

## The problem

Find the perimeter of the island in a grid of land (1) and water (0).

## Concepts from the beginning

Each land cell has four sides. Shared sides between neighboring land cells do not count toward the perimeter.

## Step by step

1. Add four for every land cell.
2. Check the cell below and the cell to the right.
3. Subtract two for each shared land edge, counting each edge once.

## Walk through an example

Two side-by-side land cells have perimeter 4 + 4 − 2 = 6.

## Cost and implementation details

O(rows × columns) time, O(1) extra space.

Only checking down and right avoids subtracting shared edges twice.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/island-perimeter/submissions/2224634883/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/island-perimeter/submissions/2224635000/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/island-perimeter/submissions/2224635082/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/island-perimeter/submissions/2224635211/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0463.Island%20Perimeter/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
