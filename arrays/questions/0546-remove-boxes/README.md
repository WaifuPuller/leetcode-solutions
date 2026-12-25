# 546. Remove Boxes

[Open on LeetCode](https://leetcode.com/problems/remove-boxes/)

## The problem

Maximize points when removing groups of adjacent equal-colored boxes. Removing k equal boxes earns k² points.

## Concepts from the beginning

Removing intervening boxes can bring equal colors together. An interval state also tracks extra boxes of the rightmost color already attached to its right.

## Step by step

1. Define a cached function for interval [i,j] and extra count k.
2. Either remove the rightmost group now or join it with an earlier matching color.
3. For each possible join, remove the intervening interval first.
4. Keep the largest score.

## Walk through an example

For [1,1,1], removing all three together earns 9.

## Cost and implementation details

O(n⁴) time and O(n³) space in the standard bound.

Compressing equal boxes at the right edge reduces repeated states.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/remove-boxes/submissions/2224659038/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/remove-boxes/submissions/2224659898/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/remove-boxes/submissions/2224660424/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/remove-boxes/submissions/2224660609/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0546.Remove%20Boxes/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
