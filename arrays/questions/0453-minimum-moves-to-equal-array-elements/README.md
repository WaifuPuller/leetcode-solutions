# 453. Minimum Moves to Equal Array Elements

[Open on LeetCode](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/)

## The problem

Find the minimum moves to make all values equal when one move increments n−1 elements.

## Concepts from the beginning

Incrementing n−1 values has the same effect on relative differences as decrementing the one remaining value. Reduce all values to the minimum.

## Step by step

1. Find the minimum value.
2. For each value, count its difference from the minimum.
3. Sum those differences.

## Walk through an example

For [1,2,3], the differences are 0, 1 and 2, totaling 3.

## Cost and implementation details

O(n) time and O(1) space.

The sum of differences equals sum(nums) − n × min(nums).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/submissions/2224628687/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/submissions/2224628757/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/submissions/2224629272/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/submissions/2224629370/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0453.Minimum%20Moves%20to%20Equal%20Array%20Elements/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
