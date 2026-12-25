# 699. Falling Squares

[Open on LeetCode](https://leetcode.com/problems/falling-squares/)

## The problem

For each falling square, report the maximum height after it lands. Squares overlap when their horizontal spans intersect.

## Concepts from the beginning

A range maximum structure stores the top height over horizontal intervals. A new square rests on the highest overlapping interval.

## Step by step

1. Query the maximum height over the square's span.
2. Add the square's side length to that height.
3. Assign the new height across the span.
4. Record the maximum height seen so far.

## Walk through an example

For [[1,2],[2,3],[6,1]], the running heights are [2,5,5].

## Cost and implementation details

The segment-tree versions use logarithmic range operations over the coordinate domain. A compressed-array version can take O(n²) time.

Python compresses boundaries and updates a height array. Java and C++ use a segment tree.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/falling-squares/submissions/2224702870/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/falling-squares/submissions/2224702991/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/falling-squares/submissions/2224703100/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/falling-squares/submissions/2224703285/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0699.Falling%20Squares/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
