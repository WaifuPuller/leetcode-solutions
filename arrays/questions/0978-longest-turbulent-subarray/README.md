# 978. Longest Turbulent Subarray

[Open on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/)

## The problem

Find the longest contiguous subarray whose adjacent comparisons alternate between greater than and less than.

## Start with the basics

A turbulent subarray alternates direction at every step. Equal neighbors break the pattern. Track the best lengths ending at the previous position with an upward or downward last step.

## Algorithm

Scan adjacent pairs. If the next value is larger, extend the previous downward run. If smaller, extend the previous upward run. Reset the other direction to one. Equal values reset both. Track the maximum length.

## Example

For [9,4,2,10,7,8,8], the run [4,2,10,7,8] alternates down, up, down, up and has length 5.

## Cost

The scan takes O(n) time and O(1) extra space.

## Walk through the state

At each position, `up` is the length of the longest turbulent run ending there with an increasing final step. `down` is the corresponding length for a decreasing final step. Both start at 1 because a single value is a valid run. On an increase, extend the previous `down` length by one. On a decrease, extend the previous `up` length by one. Equal neighbors break the alternating pattern.

For `[9, 4, 2, 10, 7, 8, 8]`, the comparisons are down, down, up, down, up, equal. The second down starts a new length-two run. The following up, down, and up extend it to length five. The final equal pair resets both lengths, while the best length remains five.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/submissions/2226543121/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/submissions/2226544004/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/submissions/2226544509/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/submissions/2226545150/)
