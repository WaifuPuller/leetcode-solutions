# 962. Maximum Width Ramp

[Open on LeetCode](https://leetcode.com/problems/maximum-width-ramp/)

## The problem

Find the greatest j - i such that i < j and nums[i] <= nums[j]. Return zero if no such pair exists.

## Start with the basics

A candidate left index is useful when its value is smaller than every value before it. A stack can store these indices in decreasing value order.

## Algorithm

Scan left to right, pushing indices that set a new minimum. Then scan right to left. While the right value is at least the top candidate's value, pop that candidate and update the width. The first matching right index is the farthest one.

## Example

For [6,0,8,2,1,5], candidate left indices are 0 and 1. At right index 5, value 5 matches index 1 with value 0, giving width 4.

## Cost

Each index is pushed and popped at most once. Time is O(n) and the stack uses O(n) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-width-ramp/submissions/2225829051/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-width-ramp/submissions/2225829164/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-width-ramp/submissions/2225829302/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-width-ramp/submissions/2225829473/)
