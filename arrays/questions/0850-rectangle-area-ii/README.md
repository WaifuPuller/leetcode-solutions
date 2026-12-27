# 850. Rectangle Area II

[Open on LeetCode](https://leetcode.com/problems/rectangle-area-ii/)

## The problem

Each rectangle is given as [x1, y1, x2, y2], its bottom-left and top-right corners. Find the area covered by at least one rectangle. Return the result modulo 1,000,000,007 so it fits the required range.

## Start with the basics

A coordinate describes a point. Moving right increases x and moving up increases y. A rectangle's area is width times height. When rectangles overlap, the shared region counts only once. A vertical strip between two x coordinates has constant coverage because no rectangle starts or ends inside it.

## Algorithm

Collect and sort all distinct left and right edges. For each adjacent pair, find rectangles covering that strip. Sort their vertical intervals by the lower endpoint and merge overlapping intervals. Multiply the total covered height by the strip width and add it to the answer.

## Example

For [[0,0,2,2],[1,0,2,3],[1,0,3,1]], x edges are 0, 1, 2, 3. The three unit-width strips have covered heights 2, 3, and 1. Their areas sum to 6.

## Cost

With n rectangles there are at most 2n x edges. Sorting up to n intervals per strip takes O(n log n), giving O(n² log n) time and O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/rectangle-area-ii/submissions/2225709756/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/rectangle-area-ii/submissions/2225708251/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/rectangle-area-ii/submissions/2225708704/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/rectangle-area-ii/submissions/2225707697/)
