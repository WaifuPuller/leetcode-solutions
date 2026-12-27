# 908. Smallest Range I

[Open on LeetCode](https://leetcode.com/problems/smallest-range-i/)

## The problem

You may add any integer from -k to k to each element independently. Return the smallest possible difference between the largest and smallest resulting values.

## Start with the basics

The range here means maximum minus minimum. Each number can move up by at most k or down by at most k. The original smallest and largest numbers define the initial gap.

## Algorithm

Move the smallest value up by k and the largest down by k. This reduces their gap by 2k. If the gap is already at most 2k, all values can be moved to a shared value, so the answer is zero.

## Example

For [1,3,6] and k = 2, the original gap is 5. Move 1 to 3 and 6 to 4. The smallest possible gap is 5 - 4 = 1.

## Cost

Finding the minimum and maximum takes O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-i/submissions/2225778280/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-i/submissions/2225778390/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-i/submissions/2225778498/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-i/submissions/2225778658/)
