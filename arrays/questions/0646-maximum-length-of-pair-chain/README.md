# 646. Maximum Length of Pair Chain

[Open on LeetCode](https://leetcode.com/problems/maximum-length-of-pair-chain/)

## The problem

Find the longest chain of pairs where the next pair starts strictly after the previous pair ends.

## Concepts from the beginning

Choosing the available pair with the earliest end leaves the most room for later pairs.

## Step by step

1. Sort pairs by their second value.
2. Track the end of the last chosen pair.
3. Choose each pair whose start exceeds that end.

## Walk through an example

For [[1,2],[2,3],[3,4]], choose [1,2] and [3,4], giving 2.

## Cost and implementation details

O(n log n) time and sorting-dependent space.

The inequality is strict, so [1,2] and [2,3] cannot be adjacent in the chain.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-pair-chain/submissions/2224683765/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-pair-chain/submissions/2224683872/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-pair-chain/submissions/2224684564/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-pair-chain/submissions/2224684691/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0646.Maximum%20Length%20of%20Pair%20Chain/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
