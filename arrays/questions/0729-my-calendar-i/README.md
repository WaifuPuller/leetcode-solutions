# 729. My Calendar I

[Open on LeetCode](https://leetcode.com/problems/my-calendar-i/)

## The problem

Implement a calendar that accepts an event only if it does not overlap any existing event.

## Concepts from the beginning

Events are half-open intervals [start,end). Two events overlap when each starts before the other ends.

## Step by step

1. Store accepted intervals.
2. Compare a new interval with each stored interval.
3. Reject on overlap; otherwise store it and return true.

## Walk through an example

Booking [10,20) succeeds; [15,25) is rejected; [20,30) succeeds.

## Cost and implementation details

A simple list takes O(n) per booking and O(n) space. Ordered maps can improve lookup.

Python keeps a sorted list of events, so insertion takes O(n). Java and C++ use ordered maps.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-i/submissions/2224714092/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-i/submissions/2224714224/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-i/submissions/2224714333/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-i/submissions/2224714472/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0729.My%20Calendar%20I/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
