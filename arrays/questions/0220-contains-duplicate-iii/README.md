# 220. Contains Duplicate III

[Open on LeetCode](https://leetcode.com/problems/contains-duplicate-iii/)

## The problem

Check whether two positions differ by at most indexDiff and their values differ by at most valueDiff.

## Concepts from the beginning

Keep only recent values. The Python solution groups values into buckets of width valueDiff+1, while Java and C++ use an ordered set.

## Step by step

1. Scan the array from left to right, keeping values from the previous indexDiff positions.
2. Check whether a recent value is in the allowed numeric range around the current value.
3. If a match exists, return true. Otherwise add the current value.
4. Remove the value that will fall outside the allowed index window on the next iteration.

## Walk through an example

For [1,5,9,1] with indexDiff=3 and valueDiff=0, the final 1 matches the first 1, so return true.

## Cost and implementation details

Python bucket operations take expected O(n) time and O(min(n,indexDiff)) space. Ordered sets take O(n log(min(n,indexDiff))) time.

Use wider integers for bounds in Java and C++. Python floor division handles negative bucket indices.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate-iii/submissions/2224584884/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate-iii/submissions/2224584987/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate-iii/submissions/2224585116/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate-iii/submissions/2224585236/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0220.Contains%20Duplicate%20III/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
