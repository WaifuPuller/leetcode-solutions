# 781. Rabbits in Forest

[Open on LeetCode](https://leetcode.com/problems/rabbits-in-forest/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Infer the minimum number of rabbits from answers saying how many other rabbits share their color.

## Concepts from the beginning

An answer x implies a color group of size x+1. Round the number of identical answers up to whole groups.

## Step by step

1. Count how often each answer occurs.
2. For answer x, compute group size x+1.
3. Round the frequency up to a multiple of the group size and add it.

## Walk through an example

Answers [1,1,2] require one group of 2 and one group of 3, totaling 5.

## Cost and implementation details

O(n) expected time and O(n) space.

Unseen rabbits may complete a partially observed group.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0781.Rabbits%20in%20Forest/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
