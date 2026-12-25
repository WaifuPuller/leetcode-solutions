# 486. Predict the Winner

[Open on LeetCode](https://leetcode.com/problems/predict-the-winner/)

## The problem

Determine whether the first player can at least tie when players alternately take a number from either end.

## Concepts from the beginning

For an interval, compute the best score advantage of the player whose turn it is. Taking an end subtracts the opponent's best advantage on the remaining interval.

## Step by step

1. Define the score difference for each interval.
2. Try taking the left or right end.
3. Keep the larger difference and cache it.
4. Check whether the full interval has a nonnegative difference.

## Walk through an example

For [1,5,2], taking 2 leaves the opponent 5, while the full calculation determines the best available choice.

## Cost and implementation details

O(n²) time. Python and C++ use O(n) space, and Java uses O(n²) memoization space.

A zero difference is a tie, which counts as success.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/predict-the-winner/submissions/2224640213/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/predict-the-winner/submissions/2224640312/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/predict-the-winner/submissions/2224640383/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/predict-the-winner/submissions/2224640473/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0486.Predict%20the%20Winner/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
