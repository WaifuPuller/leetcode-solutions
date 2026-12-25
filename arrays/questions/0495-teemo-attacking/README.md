# 495. Teemo Attacking

[Open on LeetCode](https://leetcode.com/problems/teemo-attacking/)

## The problem

Find the total duration covered by overlapping time intervals of equal length.

## Concepts from the beginning

Each time entry starts an interval. Its new contribution is the smaller of the duration and the gap to the next start.

## Step by step

1. Start with the duration of the final interval.
2. For each adjacent pair, compute their time gap.
3. Add the smaller of the gap and the duration.

## Walk through an example

For times [1,4] and duration 2, the intervals cover 4 time units.

## Cost and implementation details

O(n) time and O(1) extra space.

The times are sorted, so adjacent gaps are nonnegative.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/teemo-attacking/submissions/2224643090/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/teemo-attacking/submissions/2224643191/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/teemo-attacking/submissions/2224643270/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/teemo-attacking/submissions/2224643375/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0495.Teemo%20Attacking/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
