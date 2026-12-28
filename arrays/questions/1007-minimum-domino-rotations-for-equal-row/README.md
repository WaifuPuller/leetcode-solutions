# 1007. Minimum Domino Rotations For Equal Row

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-domino-rotations-for-equal-row/)

## What the problem asks

Each domino has a top and bottom number. You may swap the two numbers of any domino. Find the fewest swaps needed to make every number in either the top row or the bottom row identical. Return -1 if impossible.

## How to solve it

1. Any value that fills a row must occur on the first domino. Therefore only its top and bottom values need to be tried.
2. For each candidate, scan all dominoes. If neither side matches, the candidate cannot fill a row.
3. Count how many top values differ from the candidate and how many bottom values differ. These are the swaps needed to fill each respective row.
4. Take the smaller count for each valid candidate, then the smallest result across both candidates. Return -1 if neither works.

## Walkthrough

For tops = [2,1,2,4] and bottoms = [1,2,2,2], target 2 can fill the top row with two swaps or the bottom row with one swap. The answer is 1.

## Complexity

Time O(n) for at most two scans. Extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
