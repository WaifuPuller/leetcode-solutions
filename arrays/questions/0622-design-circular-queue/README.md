# 622. Design Circular Queue

[Open on LeetCode](https://leetcode.com/problems/design-circular-queue/)

## The problem

Implement a fixed-capacity first-in-first-out queue that wraps around its storage.

## Concepts from the beginning

A circular buffer uses a front index and a size. The next insertion position is (front + size) modulo capacity.

## Step by step

1. Allocate the buffer and initialize front and size to zero.
2. Insert at the next position when not full.
3. Remove by advancing front when not empty.
4. Read front or rear using the current indices.

## Walk through an example

With capacity 3, enqueue 1,2,3, dequeue, then enqueue 4. The queue contains 2,3,4.

## Cost and implementation details

O(1) per operation and O(capacity) space.

Size distinguishes an empty buffer from a full one.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-queue/submissions/2224676208/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-queue/submissions/2224676379/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-queue/submissions/2224676510/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/design-circular-queue/submissions/2224676667/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0622.Design%20Circular%20Queue/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
