# 539. Minimum Time Difference

[Open on LeetCode](https://leetcode.com/problems/minimum-time-difference/)

## The problem

Find the minimum difference in minutes between any two times on a 24-hour clock.

## Concepts from the beginning

Convert each time to minutes after midnight and sort. The closest pair must be adjacent, including across midnight.

## Step by step

1. Convert HH:MM to minutes.
2. Sort the minute values.
3. Add the first value plus 1440 to handle midnight.
4. Find the smallest adjacent difference.

## Walk through an example

For [23:59,00:00], the difference across midnight is 1 minute.

## Cost and implementation details

O(n log n) time and O(n) space.

More than 1440 times guarantees a duplicate minute.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-time-difference/submissions/2224655759/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-time-difference/submissions/2224655869/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-time-difference/submissions/2224655954/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-time-difference/submissions/2224656117/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0539.Minimum%20Time%20Difference/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
