# 798. Smallest Rotation with Highest Score

[Open on LeetCode](https://leetcode.com/problems/smallest-rotation-with-highest-score/)

## The problem

Find the rotation index that maximizes the number of positions whose value is at most their index, breaking ties by the smallest rotation.

## Concepts from the beginning

Each value earns a point over a circular interval of rotations. A difference array records interval changes.

## Step by step

1. For each value, compute the rotation where its score changes.
2. Add and subtract at the boundaries in a difference array.
3. Scan prefix sums and keep the earliest maximum.

## Walk through an example

For [2,3,1,4,0], rotation 3 gives the highest score.

## Cost and implementation details

O(n) time and O(n) space.

Only relative scores matter, so a common offset can be omitted.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-rotation-with-highest-score/submissions/2225640138/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-rotation-with-highest-score/submissions/2225639804/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-rotation-with-highest-score/submissions/2225639469/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-rotation-with-highest-score/submissions/2225639151/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0798.Smallest%20Rotation%20with%20Highest%20Score/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
