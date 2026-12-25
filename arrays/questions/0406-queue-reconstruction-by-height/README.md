# 406. Queue Reconstruction by Height

[Open on LeetCode](https://leetcode.com/problems/queue-reconstruction-by-height/)

## The problem

Reconstruct a queue of people from pairs [height, k], where k counts preceding people at least as tall.

## Concepts from the beginning

Place tall people first. Inserting a shorter person later does not change the taller people's counts.

## Step by step

1. Sort by decreasing height and, for equal heights, increasing k.
2. Insert each person at index k in the current result.
3. Return the resulting queue.

## Walk through an example

For [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]], insert the 7s first, then the 6, 5s and 4. One result is [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]].

## Cost and implementation details

O(n²) time for list insertions, plus sorting. O(n) space for the result.

At insertion time, everyone already placed is at least as tall as the current person.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/queue-reconstruction-by-height/submissions/2224618176/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/queue-reconstruction-by-height/submissions/2224618251/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/queue-reconstruction-by-height/submissions/2224618311/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/queue-reconstruction-by-height/submissions/2224618399/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0406.Queue%20Reconstruction%20by%20Height/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
