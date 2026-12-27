# 805. Split Array With Same Average

[Open on LeetCode](https://leetcode.com/problems/split-array-with-same-average/)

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

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-with-same-average/submissions/2225648295/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-with-same-average/submissions/2225647824/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-with-same-average/submissions/2225647363/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-with-same-average/submissions/2225646887/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0805.Split%20Array%20With%20Same%20Average/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
