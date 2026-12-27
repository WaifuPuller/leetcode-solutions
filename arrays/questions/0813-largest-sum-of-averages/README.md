# 813. Largest Sum of Averages

[Open on LeetCode](https://leetcode.com/problems/largest-sum-of-averages/)

## The problem

Split the numbers into at most k consecutive, nonempty groups. Add the average of each group. Find the largest possible total. Every number must belong to exactly one group, and their order stays the same.

## Start with the basics

An average is the sum of the numbers divided by how many numbers there are. For example, the average of [1, 2, 3] is 6 / 3 = 2. A prefix sum stores the sum of all numbers before a position. Subtracting two prefix sums gives the sum of any consecutive slice quickly.

All input numbers are positive. Splitting one group into two increases its score because the sum of their positive averages is larger than their combined average, which is a weighted average of the two. Therefore the best answer uses exactly k groups.

## Algorithm

Let dp[end] be the best score for the first end numbers using the previous number of groups. Build a new array for one more group. Try every possible start, called cut, of the final group. Its sum is prefix[end] - prefix[cut] and its length is end - cut. Add its average to dp[cut] and keep the largest result. Start with dp[0] = 0 and mark impossible states with negative infinity. Repeat for k groups.

## Example

For [9, 1, 2, 3, 9] and k = 3, one best split is [9], [1, 2, 3], [9]. Their averages are 9, 2 and 9, giving 20. The algorithm considers the final cut before the last 9 and combines it with the best two-group score for the first four values.

## Cost

The loops try up to n cuts for each end and each group. Time is O(k n²) and extra space is O(n). Division uses floating point so fractional averages are preserved.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-sum-of-averages/submissions/2225660965/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-sum-of-averages/submissions/2225661308/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-sum-of-averages/submissions/2225661783/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-sum-of-averages/submissions/2225662314/)
