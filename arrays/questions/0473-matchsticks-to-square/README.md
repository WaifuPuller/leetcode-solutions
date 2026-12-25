# 473. Matchsticks to Square

[Open on LeetCode](https://leetcode.com/problems/matchsticks-to-square/)

## The problem

Determine whether all given stick lengths can form four equal sides of a square.

## Concepts from the beginning

The total length must be divisible by four. Try placing each length on one of four sides without exceeding the target.

## Step by step

1. Compute the target side length and reject impossible totals or oversized pieces.
2. Sort lengths from largest to smallest.
3. Try each side recursively, undoing a choice when it fails.
4. Skip sides with identical current totals to avoid equivalent searches.

## Walk through an example

For [1,1,2,2,2], each side can have length 2.

## Cost and implementation details

Worst-case exponential time and O(n) recursion space.

Once all lengths are placed, the four sides must equal the target because their total is fixed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/matchsticks-to-square/submissions/2224636248/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/matchsticks-to-square/submissions/2224636354/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/matchsticks-to-square/submissions/2224636478/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/matchsticks-to-square/submissions/2224636613/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0473.Matchsticks%20to%20Square/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
