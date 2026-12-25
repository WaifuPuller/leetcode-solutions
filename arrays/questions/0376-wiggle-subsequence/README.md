# 376. Wiggle Subsequence

[Open on LeetCode](https://leetcode.com/problems/wiggle-subsequence/)

## The problem

Find the length of the longest subsequence whose differences alternate between positive and negative.

## Concepts from the beginning

Track the best wiggle subsequence ending with an upward step and one ending with a downward step.

## Step by step

1. Initialize both lengths at every position to one.
2. For each pair of positions, compare their values.
3. An upward step extends a downward sequence, and a downward step extends an upward sequence.
4. Return the largest length found.

## Walk through an example

For [1,7,4,9,2,5], differences alternate up, down, up, down, up. All six values form a wiggle subsequence.

## Cost and implementation details

O(n²) time and O(n) space for the two tables.

Equal values cannot create a positive or negative step.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-subsequence/submissions/2224611585/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-subsequence/submissions/2224611684/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-subsequence/submissions/2224611802/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-subsequence/submissions/2224611932/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0376.Wiggle%20Subsequence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
