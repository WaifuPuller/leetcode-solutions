# 810. Chalkboard XOR Game

[Open on LeetCode](https://leetcode.com/problems/chalkboard-xor-game/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Determine whether the first player wins an XOR removal game under optimal play.

## Concepts from the beginning

The first player wins if the array length is even or the XOR of all values is zero.

## Step by step

1. Compute the XOR of all numbers.
2. Check the parity of the array length.
3. Return true if the length is even or the XOR is zero.

## Walk through an example

For [1,1,2], the length is odd and XOR is 2, so return false.

## Cost and implementation details

O(n) time and O(1) space.

For an odd length with nonzero XOR, removing a number cannot leave zero unless that number equals the XOR. The game invariant determines the result.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0810.Chalkboard%20XOR%20Game/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
