# 218. The Skyline Problem

[Open on LeetCode](https://leetcode.com/problems/the-skyline-problem/)

## The problem

Return the key points of a skyline formed by overlapping buildings. Each building has a left edge, right edge and height.

## Concepts from the beginning

Sweep across all building edges. A maximum heap tracks the tallest building that still covers the current position.

## Step by step

1. Collect and sort all left and right edges.
2. At each edge, add buildings that have started to the heap with their heights and right edges.
3. Remove expired buildings from the top until the top is active. Its height is the current skyline height, or zero if the heap is empty.
4. Add a key point only when the current height differs from the previous height.

## Walk through an example

For buildings [2,9,10] and [3,7,15], the skyline rises to 10 at 2, rises to 15 at 3, returns to 10 at 7 and reaches 0 at 9.

## Cost and implementation details

O(n log n) time and O(n) space for edges and heap entries.

Buildings are sorted by left edge in the input. Expired entries below the heap top can be removed later.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/the-skyline-problem/submissions/2224584219/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/the-skyline-problem/submissions/2224584333/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/the-skyline-problem/submissions/2224584433/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/the-skyline-problem/submissions/2224584589/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0218.The%20Skyline%20Problem/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
