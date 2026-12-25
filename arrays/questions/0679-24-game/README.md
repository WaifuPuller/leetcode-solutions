# 679. 24 Game

[Open on LeetCode](https://leetcode.com/problems/24-game/)

## The problem

Determine whether four cards can be combined using +, −, × and ÷ to make 24.

## Concepts from the beginning

Choose two values, replace them with one arithmetic result, and recursively try the remaining values.

## Step by step

1. If one value remains, compare it with 24 using a small tolerance.
2. Try each ordered pair of distinct values.
3. Try each operation, avoiding division by zero.
4. Return true as soon as a recursive result succeeds.

## Walk through an example

For [4,1,8,7], (8−4) × (7−1) equals 24.

## Cost and implementation details

The search is exponential in the number of cards, which is fixed at four.

Both orders of subtraction and division matter.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/24-game/submissions/2224694615/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/24-game/submissions/2224694758/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/24-game/submissions/2224694872/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/24-game/submissions/2224695051/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0679.24%20Game/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
