# 587. Erect the Fence

[Open on LeetCode](https://leetcode.com/problems/erect-the-fence/)

## The problem

Return all trees on the boundary of a set of points.

## Concepts from the beginning

The boundary is a convex hull. Build its lower and upper chains using cross products, retaining collinear boundary points.

## Step by step

1. Sort points by coordinates.
2. Build one chain, removing turns that bend inward.
3. Build the opposite chain in reverse order.
4. Combine chains without repeating endpoints.

## Walk through an example

For points at the four corners of a square and one center point, return the four corners.

## Cost and implementation details

O(n log n) time and O(n) space.

A zero cross product means three points are collinear and boundary points must be retained.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/erect-the-fence/submissions/2224668444/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/erect-the-fence/submissions/2224668578/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/erect-the-fence/submissions/2224668741/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/erect-the-fence/submissions/2224668960/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0587.Erect%20the%20Fence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
