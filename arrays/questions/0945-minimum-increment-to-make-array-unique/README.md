# 945. Minimum Increment to Make Array Unique

[Open on LeetCode](https://leetcode.com/problems/minimum-increment-to-make-array-unique/)

## The problem

Increase individual numbers by one as many times as needed until all values are distinct. Return the minimum number of increments.

## Start with the basics

A distinct value appears only once. Sorting places smaller values first. Incrementing a value from x to y costs y - x moves.

## Algorithm

Sort the values. Track the smallest unused value greater than all previously placed values. Place each value at the larger of itself and that bound. Add the difference to the move count and advance the bound.

## Example

For [1,1,2], place the first 1 at 1. The second 1 moves to 2, costing one. The original 2 moves to 3, costing one. The total is 2.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort the input and use their sorting implementation's auxiliary space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-increment-to-make-array-unique/submissions/2225810557/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-increment-to-make-array-unique/submissions/2225810658/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-increment-to-make-array-unique/submissions/2225810770/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-increment-to-make-array-unique/submissions/2225810886/)
