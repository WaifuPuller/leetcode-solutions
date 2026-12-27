# 801. Minimum Swaps To Make Sequences Increasing

[Open on LeetCode](https://leetcode.com/problems/minimum-swaps-to-make-sequences-increasing/)

## The problem

Find the minimum swaps at matching indices of two arrays needed to make both strictly increasing.

## Concepts from the beginning

Track the minimum swaps so far when the current pair is kept and when it is swapped.

## Step by step

1. Initialize keep to zero and swap to one.
2. Check whether adjacent pairs can remain in the same orientation.
3. Check whether crosswise comparisons allow changing orientation.
4. Update both costs and return their minimum.

## Walk through an example

For [1,3,5,4] and [1,2,3,7], swapping the last pair makes both increasing.

## Cost and implementation details

O(n) time and O(1) space.

The input guarantees at least one valid arrangement.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-swaps-to-make-sequences-increasing/submissions/2225641544/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-swaps-to-make-sequences-increasing/submissions/2225641873/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-swaps-to-make-sequences-increasing/submissions/2225642260/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-swaps-to-make-sequences-increasing/submissions/2225642693/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0801.Minimum%20Swaps%20To%20Make%20Sequences%20Increasing/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
