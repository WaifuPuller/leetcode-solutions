# 883. Projection Area of 3D Shapes

[Open on LeetCode](https://leetcode.com/problems/projection-area-of-3d-shapes/)

## The problem

A square grid contains stacks of unit cubes. Each value gives the height of a stack. Find the total area seen from above, the front and the side.

## Start with the basics

A projection is the flat silhouette seen from one direction. From above, every nonempty stack contributes one square. From the front, each row contributes its tallest stack. From the side, each column contributes its tallest stack.

## Algorithm

Count positive cells for the top view. Find the maximum height in every row and every column. Add all three contributions.

## Example

For [[1,2],[3,4]], the top area is 4. Row maxima are 2 and 4, totaling 6. Column maxima are 3 and 4, totaling 7. The answer is 17.

## Cost

An n-by-n grid has n² cells. The time is O(n²) and extra space is O(1) for the Java and C++ loops. The Python generator expressions also use constant auxiliary space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/projection-area-of-3d-shapes/submissions/2225746974/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/projection-area-of-3d-shapes/submissions/2225746307/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/projection-area-of-3d-shapes/submissions/2225746658/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/projection-area-of-3d-shapes/submissions/2225745995/)
