# 689. Maximum Sum of 3 Non-Overlapping Subarrays

[Open on LeetCode](https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/)

## The problem

Find three non-overlapping length-k subarrays with maximum total sum, choosing the lexicographically smallest starting indices on ties.

## Concepts from the beginning

Track the best first window and best pair of windows while sliding a third window across the array.

## Step by step

1. Compute sums for three adjacent length-k windows.
2. Update the best first window and best first-two combination.
3. Use the best pair with the third window to update the answer.
4. Keep earlier indices when sums tie.

## Walk through an example

For [1,2,1,2,6,7,5,1] and k=2, return [0,3,5].

## Cost and implementation details

O(n) time. Python uses O(n) space and the rolling versions use O(1) extra space.

Python precomputes window sums and the best left and right indices. Java and C++ use rolling sums.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/submissions/2224696192/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/submissions/2224696338/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/submissions/2224696534/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/submissions/2224696721/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0689.Maximum%20Sum%20of%203%20Non-Overlapping%20Subarrays/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
