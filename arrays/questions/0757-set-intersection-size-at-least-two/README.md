# 757. Set Intersection Size At Least Two

[Open on LeetCode](https://leetcode.com/problems/set-intersection-size-at-least-two/)

## The problem

Find the smallest set of integers containing at least two numbers from every inclusive interval.

## Concepts from the beginning

Sort intervals by right endpoint. Greedily select the latest possible points so later intervals can reuse them.

## Step by step

1. Sort by increasing right endpoint and decreasing left endpoint on ties.
2. Track the two largest selected points.
3. If neither is in the interval, add its last two points. If only one is present, add the right endpoint.
4. Count the selected points.

## Walk through an example

For [[1,3],[1,4],[2,5],[3,5]], the set {2,3,5} works.

## Cost and implementation details

O(n log n) time and sorting-dependent space.

Choosing points near the right edge preserves opportunities for future intervals.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/set-intersection-size-at-least-two/submissions/2225539362/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/set-intersection-size-at-least-two/submissions/2225540432/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/set-intersection-size-at-least-two/submissions/2225538110/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/set-intersection-size-at-least-two/submissions/2225541477/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0757.Set%20Intersection%20Size%20At%20Least%20Two/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
