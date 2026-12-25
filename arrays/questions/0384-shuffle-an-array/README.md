# 384. Shuffle an Array

[Open on LeetCode](https://leetcode.com/problems/shuffle-an-array/)

## The problem

Implement reset and shuffle for an array of distinct integers.

## Concepts from the beginning

A Fisher Yates shuffle chooses a random remaining position for each slot. Keeping an original copy lets reset restore the input order.

## Step by step

1. Save the original array when constructing the object.
2. On reset, restore a copy of the original values.
3. On shuffle, visit each position and choose a random index from that position to the end.
4. Swap the two values and return the shuffled array.

## Walk through an example

For [1,2,3], the first slot can choose 1, 2 or 3 uniformly. The second slot chooses from the two remaining values.

## Cost and implementation details

O(n) time per shuffle and O(n) storage for the saved array.

Each step chooses uniformly from the remaining positions, so every permutation is equally likely.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shuffle-an-array/submissions/2224614353/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shuffle-an-array/submissions/2224614472/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shuffle-an-array/submissions/2224614591/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shuffle-an-array/submissions/2224614752/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0384.Shuffle%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
