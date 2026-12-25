# 485. Max Consecutive Ones

[Open on LeetCode](https://leetcode.com/problems/max-consecutive-ones/)

## The problem

Find the longest consecutive run of ones in a binary array.

## Concepts from the beginning

Track the current run and the best run seen so far.

## Step by step

1. Start both counts at zero.
2. Increment the current run when the value is one.
3. Reset the current run at zero and update the best count as needed.

## Walk through an example

For [1,1,0,1], the longest run has length 2.

## Cost and implementation details

O(n) time, O(1) extra space.

No sorting is needed because consecutive positions matter.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/max-consecutive-ones/submissions/2224639684/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/max-consecutive-ones/submissions/2224639790/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/max-consecutive-ones/submissions/2224639866/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/max-consecutive-ones/submissions/2224639937/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0485.Max%20Consecutive%20Ones/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
