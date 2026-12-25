# Combination Sum III

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0216-combination-sum-iii/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/combination-sum-iii/)

## The task

Find all combinations of k distinct numbers from 1 through 9 that add up to n. Each number may be used at most once.

## Concepts from scratch

Backtracking builds a combination one number at a time. Choosing numbers in increasing order prevents duplicates and ensures each number is used at most once.

## Approach

Try each next number from the current start through 9. Add it to the path and recurse with a larger start and a smaller remaining sum. Save paths of length k with remaining sum zero, then undo each choice.

## Worked example

For k = 3 and n = 7, choose 1, then 2, then 4. The remaining sum becomes zero and the path [1,2,4] is saved.

## Why it works

Every combination has a unique increasing order. The search visits that order once and records it exactly when its length and sum match the request.

## Complexity

There are at most 2^9 subsets to explore. Copying a result costs O(k), and working space is O(k) besides the output.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
