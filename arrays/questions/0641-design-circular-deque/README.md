# 641. Design Circular Deque

[Open on LeetCode](https://leetcode.com/problems/design-circular-deque/)

## The problem

Implement a fixed-capacity double-ended queue supporting insertion and removal at both ends.

## Concepts from the beginning

A circular buffer tracks the front index and number of stored values. Modulo wraps positions around the buffer.

## Step by step

1. Reject insertions when full and removals when empty.
2. Adjust the front index for operations at the front.
3. Compute the rear position from front and size.
4. Update size after each successful operation.

## Walk through an example

With capacity 2, insertLast(1) and insertFront(2) produce [2,1].

## Cost and implementation details

O(1) per operation and O(capacity) space.

An empty deque returns −1 for either end.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-deque/submissions/2224682224/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-deque/submissions/2224682426/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-deque/submissions/2224682625/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-deque/submissions/2224682780/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0641.Design%20Circular%20Deque/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
