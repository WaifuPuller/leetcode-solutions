# 661. Image Smoother

[Open on LeetCode](https://leetcode.com/problems/image-smoother/)

## The problem

Smooth a grayscale image by replacing each cell with the floor of the average of its valid 3 by 3 neighborhood.

## Concepts from the beginning

For each cell, inspect itself and up to eight neighbors. Ignore coordinates outside the image.

## Step by step

1. Allocate an output grid of the same shape.
2. For each cell, sum valid neighboring values and count them.
3. Store the integer quotient of sum and count.

## Walk through an example

A corner of a 2 by 2 image averages all four cells.

## Cost and implementation details

O(rows × columns) time and output space.

Read from the original image so earlier results do not affect later averages.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/image-smoother/submissions/2224687522/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/image-smoother/submissions/2224687650/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/image-smoother/submissions/2224687770/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/image-smoother/submissions/2224687905/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0661.Image%20Smoother/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
