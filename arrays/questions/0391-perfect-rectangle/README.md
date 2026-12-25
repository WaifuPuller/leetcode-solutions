# 391. Perfect Rectangle

[Open on LeetCode](https://leetcode.com/problems/perfect-rectangle/)

## The problem

Check whether the given axis aligned rectangles exactly cover one larger rectangle with no gaps or overlaps.

## Concepts from the beginning

An exact cover has the same total area as its bounding rectangle. Its four outer corners appear once, and interior corners pair up or meet four at a time.

## Step by step

1. Accumulate rectangle areas and track the smallest and largest coordinates.
2. Count each of the four corners of every rectangle.
3. Check that total area equals the bounding rectangle area and each outer corner appears once.
4. Remove the outer corners. Every remaining corner must occur two or four times.

## Walk through an example

Two rectangles [0,0,1,1] and [1,0,2,1] have area 2 together. The shared corners occur twice and the four outer corners once, forming an exact cover.

## Cost and implementation details

Expected O(n) time and O(n) corner storage with a hash map.

Area alone cannot rule out a gap balanced by an overlap, so the corner checks are also needed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/perfect-rectangle/submissions/2224614990/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/perfect-rectangle/submissions/2224615129/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/perfect-rectangle/submissions/2224615249/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/perfect-rectangle/submissions/2224615392/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0391.Perfect%20Rectangle/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
