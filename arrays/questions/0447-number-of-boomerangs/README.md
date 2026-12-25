# 447. Number of Boomerangs

[Open on LeetCode](https://leetcode.com/problems/number-of-boomerangs/)

## The problem

Count ordered triples of distinct points where the first point is equally distant from the other two.

## Concepts from the beginning

Fix the first point and count how many other points share each squared distance. Squared distances avoid square roots.

## Step by step

1. For each anchor point, start an empty distance counter.
2. For every point, compute squared distance and count earlier points with that distance.
3. Double the total to account for the two orders of each pair.

## Walk through an example

For points (0,0), (1,0), (0,1), the origin contributes two ordered triples.

## Cost and implementation details

O(n²) expected time and O(n) space.

Distinct input points make the zero-distance entry harmless.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-boomerangs/submissions/2224627052/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-boomerangs/submissions/2224627143/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-boomerangs/submissions/2224627239/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-boomerangs/submissions/2224627373/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0447.Number%20of%20Boomerangs/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
