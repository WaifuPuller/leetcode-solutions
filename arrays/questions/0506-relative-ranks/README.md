# 506. Relative Ranks

[Open on LeetCode](https://leetcode.com/problems/relative-ranks/)

## The problem

Convert scores into ranks, using medal names for the top three.

## Concepts from the beginning

Sort indices by descending score so the original input order can be restored.

## Step by step

1. Make a list of indices.
2. Sort indices by the corresponding scores from largest to smallest.
3. Write the medal or numeric rank into the answer at each original index.

## Walk through an example

Scores [10,3,8] produce [Gold Medal,Bronze Medal,Silver Medal].

## Cost and implementation details

O(n log n) time and O(n) space.

Scores are distinct under the problem constraints.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/relative-ranks/submissions/2224648493/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/relative-ranks/submissions/2224648584/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/relative-ranks/submissions/2224648668/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/relative-ranks/submissions/2224648800/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0506.Relative%20Ranks/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
