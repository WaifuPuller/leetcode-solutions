# 457. Circular Array Loop

[Open on LeetCode](https://leetcode.com/problems/circular-array-loop/)

## The problem

Find a circular loop of length greater than one using moves given by array values. All moves in a loop must have the same sign.

## Concepts from the beginning

Use slow and fast pointers to detect a cycle. Stop if the direction changes or the cycle has only one element.

## Step by step

1. Start two pointers at each unprocessed position.
2. Advance one pointer once and the other twice while direction stays consistent.
3. Return true for a meeting in a multi-element cycle. Mark explored paths so they are not searched again.

## Walk through an example

For [2,−1,1,2,2], positions 0, 2 and 3 form a forward cycle.

## Cost and implementation details

O(n) time and O(1) extra space.

Marking visited entries changes the input. Modulo wraps indices around the array.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/circular-array-loop/submissions/2224631924/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/circular-array-loop/submissions/2224632052/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/circular-array-loop/submissions/2224632172/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/circular-array-loop/submissions/2224632337/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0457.Circular%20Array%20Loop/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
