# 475. Heaters

[Open on LeetCode](https://leetcode.com/problems/heaters/)

## The problem

Find the smallest common heater radius that covers every house on a line.

## Concepts from the beginning

A radius either covers every house or does not. This monotonic property allows binary search.

## Step by step

1. Sort house and heater positions.
2. For a trial radius, sweep through houses and heaters to check coverage.
3. If coverage succeeds, search smaller radii. Otherwise search larger radii.
4. Return the first radius that covers all houses.

## Walk through an example

Houses [1,2,3] and heater [2] need radius 1.

## Cost and implementation details

O((h+t) log R + h log h + t log t) time for h houses, t heaters and search range R.

The sorted sweep never needs to move a pointer backward.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/heaters/submissions/2224637671/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/heaters/submissions/2224637781/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/heaters/submissions/2224637898/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/heaters/submissions/2224638036/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0475.Heaters/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
