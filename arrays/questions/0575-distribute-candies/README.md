# 575. Distribute Candies

[Open on LeetCode](https://leetcode.com/problems/distribute-candies/)

## The problem

Find the maximum number of different candy types one person can receive when taking half the candies.

## Concepts from the beginning

The answer is limited by both the number of distinct types and half the total candies.

## Step by step

1. Count distinct values using a set.
2. Compute half the number of candies.
3. Return the smaller of the two counts.

## Walk through an example

For [1,1,2,2,3,3], three types and three available slots give 3.

## Cost and implementation details

O(n) expected time and O(n) space.

Any remaining slots can be filled with duplicates.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/distribute-candies/submissions/2224666401/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/distribute-candies/submissions/2224667106/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/distribute-candies/submissions/2224667202/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/distribute-candies/submissions/2224667282/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0575.Distribute%20Candies/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
