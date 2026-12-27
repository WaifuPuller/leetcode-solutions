# 973. K Closest Points to Origin

[Open on LeetCode](https://leetcode.com/problems/k-closest-points-to-origin/)

## The problem

Return any k points with the smallest Euclidean distances to the origin (0,0). The answer may be in any order.

## Start with the basics

The distance from (x,y) to the origin is the square root of x² + y². Comparing squared distances gives the same ordering and avoids square roots.

## Algorithm

Sort points by x² + y². Return the first k points in the sorted order.

## Example

For [(1,3),(-2,2),(5,0)] and k = 2, squared distances are 10, 8 and 25. The first two closest points are (-2,2) and (1,3).

## Cost

Sorting n points takes O(n log n) time. Returning k points uses O(k) space. Python's sorted copy uses O(n) additional space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/k-closest-points-to-origin/submissions/2225834989/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/k-closest-points-to-origin/submissions/2225835072/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/k-closest-points-to-origin/submissions/2225835169/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/k-closest-points-to-origin/submissions/2225835280/)
