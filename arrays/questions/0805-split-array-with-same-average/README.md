# 805. Split Array With Same Average

[Open on LeetCode](https://leetcode.com/problems/split-array-with-same-average/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Determine whether the array can be split into two nonempty groups with the same average.

## Concepts from the beginning

Transform each value x into x·n−sum. A subset with average equal to the whole array has transformed sum zero.

## Step by step

1. Transform the values using the total and length.
2. Enumerate subset sums in each half.
3. Look for a nonempty proper subset with total zero.
4. Return true if such a subset exists.

## Walk through an example

For [1,2,3,4,5,6,7,8], [1,4,5,8] and the remaining numbers both average 4.5.

## Cost and implementation details

Meet-in-the-middle uses O(n·2^(n/2)) time and O(2^(n/2)) space.

Exclude the empty subset and the full array.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0805.Split%20Array%20With%20Same%20Average/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
