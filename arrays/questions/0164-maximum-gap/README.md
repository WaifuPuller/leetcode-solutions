# 164. Maximum Gap

[Open on LeetCode](https://leetcode.com/problems/maximum-gap/)

## The problem

Find the largest difference between consecutive values in sorted order, in linear time.

## Concepts from the beginning

Buckets group nearby values. The maximum gap occurs between nonempty buckets when the bucket width is chosen small enough.

## Step by step

1. Find the minimum and maximum. Return zero for fewer than two values.
2. Choose a bucket width of at least one using the range divided by n-1. Track each bucket's minimum and maximum.
3. Place each value into its bucket and update those two bounds.
4. Scan nonempty buckets in order and compare each minimum with the previous bucket's maximum.

## Walk through an example

For [3,6,9,1], the range is 1 to 9. With width 2, occupied buckets contain 1, 3, 6 and 9. The largest gap is 3.

## Cost and implementation details

O(n) time and O(n) bucket space.

Empty buckets are skipped. If all values are equal, the answer remains zero.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-gap/submissions/2224577396/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-gap/submissions/2224577517/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-gap/submissions/2224577634/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-gap/submissions/2224577780/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0164.Maximum%20Gap/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
