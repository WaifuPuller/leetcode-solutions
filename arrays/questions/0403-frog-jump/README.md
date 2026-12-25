# 403. Frog Jump

[Open on LeetCode](https://leetcode.com/problems/frog-jump/)

## The problem

Determine whether a frog can reach the last stone. Its first jump must be one, and each next jump changes by at most one.

## Concepts from the beginning

A state consists of a stone position and the length of the previous jump. Record which jump lengths can reach each stone.

## Step by step

1. Map stone positions to sets of possible previous jump lengths. Start at position zero with jump zero.
2. For each stone and each reachable jump length, try lengths one smaller, equal or one larger, keeping only positive jumps.
3. If the destination is a stone, record the jump length there.
4. Return whether any jump reaches the last stone.

## Walk through an example

For [0,1,3,5,6,8,12,17], jumps 1,2,2,3,4,5 reach the final stone.

## Cost and implementation details

O(n²) time and O(n²) space in the worst case.

The same stone can be reached with different jump lengths, so position alone is insufficient.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/frog-jump/submissions/2224617523/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/frog-jump/submissions/2224617616/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/frog-jump/submissions/2224617707/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/frog-jump/submissions/2224617853/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0403.Frog%20Jump/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
