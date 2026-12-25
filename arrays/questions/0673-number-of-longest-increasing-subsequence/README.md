# 673. Number of Longest Increasing Subsequence

[Open on LeetCode](https://leetcode.com/problems/number-of-longest-increasing-subsequence/)

## The problem

Count the longest strictly increasing subsequences of an array.

## Concepts from the beginning

For each ending position, store the best increasing length and the number of subsequences achieving that length.

## Step by step

1. Initialize each position with length and count one.
2. Compare each earlier smaller value with the current value.
3. Replace the count for a longer sequence or add counts for an equal length.
4. Sum counts at positions with the global best length.

## Walk through an example

For [1,3,5,4,7], there are 2 longest subsequences of length 4.

## Cost and implementation details

O(n²) time and O(n) space.

Equal values do not extend a strictly increasing sequence.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-longest-increasing-subsequence/submissions/2224691270/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-longest-increasing-subsequence/submissions/2224691407/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-longest-increasing-subsequence/submissions/2224691565/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-longest-increasing-subsequence/submissions/2224691787/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0673.Number%20of%20Longest%20Increasing%20Subsequence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
