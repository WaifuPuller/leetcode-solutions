# 636. Exclusive Time of Functions

[Open on LeetCode](https://leetcode.com/problems/exclusive-time-of-functions/)

## The problem

Compute the exclusive running time of each function from nested start and end logs.

## Concepts from the beginning

A stack tracks the currently active function. A start timestamp ends the previous function's current interval; an end timestamp is inclusive.

## Step by step

1. Read the function ID, event type and timestamp.
2. On start, add elapsed time to the previous stack top and push the new function.
3. On end, add the inclusive elapsed time to the popped function.
4. Advance the previous timestamp after each event.

## Walk through an example

Logs [0:start:0,1:start:2,1:end:5,0:end:6] give [3,4].

## Cost and implementation details

O(number of logs) time and O(n + nesting depth) space.

End events include their timestamp, so they add one.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/exclusive-time-of-functions/submissions/2224680583/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/exclusive-time-of-functions/submissions/2224680717/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/exclusive-time-of-functions/submissions/2224680833/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/exclusive-time-of-functions/submissions/2224680986/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0636.Exclusive%20Time%20of%20Functions/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
