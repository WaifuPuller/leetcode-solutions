# 733. Flood Fill

[Open on LeetCode](https://leetcode.com/problems/flood-fill/)

## The problem

Recolor the connected region of a pixel using a new color.

## Concepts from the beginning

Explore horizontally and vertically connected cells with the original color, marking each as recolored.

## Step by step

1. Save the starting color.
2. If it already equals the new color, return the image.
3. Visit connected cells and change their color.
4. Return the modified image.

## Walk through an example

Filling the top-left of [[1,1],[1,0]] with 2 gives [[2,2],[2,0]].

## Cost and implementation details

O(rows × columns) time and worst-case search space.

Mark a cell before adding its neighbors to avoid repeated visits.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/flood-fill/submissions/2224715682/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/flood-fill/submissions/2224715808/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/flood-fill/submissions/2224715949/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/flood-fill/submissions/2224716097/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0733.Flood%20Fill/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
