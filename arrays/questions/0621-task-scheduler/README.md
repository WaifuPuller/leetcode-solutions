# 621. Task Scheduler

[Open on LeetCode](https://leetcode.com/problems/task-scheduler/)

## The problem

Find the minimum time slots to schedule tasks when identical tasks need n slots between them.

## Concepts from the beginning

The most frequent tasks determine a lower bound on schedule length. Other tasks fill the gaps.

## Step by step

1. Count each task type.
2. Find the largest frequency f and the number of types tied at f.
3. Compute (f−1)(n+1) plus the number of tied types.
4. Take the maximum of that bound and the total number of tasks.

## Walk through an example

For [A,A,A,B,B,B] with n=2, the minimum is 8 slots.

## Cost and implementation details

O(number of tasks) time and O(number of task types) space.

If enough other tasks exist, no idle slots are needed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/task-scheduler/submissions/2224673813/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/task-scheduler/submissions/2224673913/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/task-scheduler/submissions/2224673983/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/task-scheduler/submissions/2224674071/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0621.Task%20Scheduler/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
