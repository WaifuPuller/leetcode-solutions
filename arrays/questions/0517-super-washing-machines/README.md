# 517. Super Washing Machines

[Open on LeetCode](https://leetcode.com/problems/super-washing-machines/)

## The problem

Find the minimum simultaneous moves needed to balance all washing machines. A machine can send one item to a neighbor per move.

## Concepts from the beginning

Each machine needs the average load. A prefix surplus measures how many items must cross a boundary.

## Step by step

1. Reject the case where the total is not divisible by the machine count.
2. Track each machine's surplus and the running prefix surplus.
3. Take the maximum of the absolute prefix surplus and individual surplus over all machines.

## Walk through an example

For [1,0,5], the average is 2. The last machine must send 3 items, so at least 3 moves are needed.

## Cost and implementation details

O(n) time and O(1) extra space.

The maximum bound is achievable by sending items along the required boundaries.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/super-washing-machines/submissions/2224649220/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/super-washing-machines/submissions/2224649320/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/super-washing-machines/submissions/2224649393/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/super-washing-machines/submissions/2224650006/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0517.Super%20Washing%20Machines/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
