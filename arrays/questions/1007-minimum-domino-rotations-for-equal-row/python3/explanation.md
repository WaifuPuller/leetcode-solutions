# Minimum Domino Rotations For Equal Row in Python3

## What the input means

Each domino has a top and bottom number. You may swap the two numbers of any domino. Find the fewest swaps needed to make every number in either the top row or the bottom row identical. Return -1 if impossible.

## Code walkthrough

1. Any value that fills a row must occur on the first domino. Therefore only its top and bottom values need to be tried.
2. For each candidate, scan all dominoes. If neither side matches, the candidate cannot fill a row.
3. Count how many top values differ from the candidate and how many bottom values differ. These are the swaps needed to fill each respective row.
4. Take the smaller count for each valid candidate, then the smallest result across both candidates. Return -1 if neither works.

## Language notes

The nested function checks one target. The conditional expression converts an impossible result to -1.

## Example

For tops = [2,1,2,4] and bottoms = [1,2,2,2], target 2 can fill the top row with two swaps or the bottom row with one swap. The answer is 1.

## Time and space

Time O(n) for at most two scans. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-domino-rotations-for-equal-row/submissions/2226798116/).
