# 523. Continuous Subarray Sum

[Open on LeetCode](https://leetcode.com/problems/continuous-subarray-sum/)

## The problem

Check whether a contiguous subarray of length at least two has sum divisible by k.

## Concepts from the beginning

Equal prefix remainders imply that their difference, the intervening sum, is divisible by k.

## Step by step

1. Store remainder zero at index −1.
2. Accumulate the prefix remainder at each index.
3. If the remainder was seen at least two indices earlier, return true.
4. Otherwise retain its earliest index.

## Walk through an example

For [23,2,4,6,7] and k=6, [2,4] has sum 6.

## Cost and implementation details

O(n) expected time and O(n) space.

The earliest index gives the longest possible interval for a remainder.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/continuous-subarray-sum/submissions/2224651635/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/continuous-subarray-sum/submissions/2224651718/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/continuous-subarray-sum/submissions/2224652004/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/continuous-subarray-sum/submissions/2224652146/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0523.Continuous%20Subarray%20Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
