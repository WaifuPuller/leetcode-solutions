# 554. Brick Wall

[Open on LeetCode](https://leetcode.com/problems/brick-wall/)

## The problem

Find a vertical line crossing the fewest bricks in a wall. A line may follow brick edges.

## Concepts from the beginning

A line through an internal edge avoids crossing a brick in that row. Count edges shared across rows.

## Step by step

1. For each row, accumulate positions of internal edges.
2. Count how often each position occurs.
3. Subtract the largest edge count from the number of rows.

## Walk through an example

If three rows have an edge at position 4 and there are four rows, the line crosses one brick.

## Cost and implementation details

O(number of bricks) expected time and O(number of distinct edges) space.

The far right edge is excluded because the line must pass through the wall's interior.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/brick-wall/submissions/2224661633/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/brick-wall/submissions/2224661717/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/brick-wall/submissions/2224661817/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/brick-wall/submissions/2224661949/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0554.Brick%20Wall/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
