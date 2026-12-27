# 835. Image Overlap

[Open on LeetCode](https://leetcode.com/problems/image-overlap/)

## The problem

Given two square binary images, shift one horizontally and vertically. Count positions where both images contain a one after the shift. Return the largest possible overlap.

## Start with the basics

A translation moves every cell by the same row and column offsets. A pair of ones overlaps exactly when the shift moves the first one's position onto the second one's position. Cells shifted outside the image disappear.

## Algorithm

List the coordinates of every one in each image. For every pair, compute the shift that aligns them. Count how many pairs produce each shift. The largest count is the answer.

## Example

If a one at (0,0) in the first image aligns with a one at (1,1) in the second, the shift is (1,1). Every other pair with this same shift contributes another overlapping cell.

## Cost

For n by n images, there are at most n² ones in each. Pairing them takes O(n⁴) time. Coordinate lists and shift counts use O(n²) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/image-overlap/submissions/2225688766/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/image-overlap/submissions/2225688433/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/image-overlap/submissions/2225688120/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/image-overlap/submissions/2225687749/)
