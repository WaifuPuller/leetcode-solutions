# Minimum Difference Between Highest and Lowest of K Scores in Python3

## Understanding the task

Choose k scores from the array. Find the smallest possible difference between the largest and smallest chosen scores.

## Code walkthrough

1. Sort the scores from smallest to largest.
2. Start with the first k scores and calculate the last minus the first.
3. Move the group one position right at a time. For a group ending at index i, its first index is i-k+1.
4. Keep the smallest difference seen. Return it after checking all groups.
5. Consecutive sorted scores suffice because replacing a skipped interior score cannot increase the range.

## Language notes

sort changes nums in place. range starts at k because the first window has already been checked.

## Worked example

For nums=[9,4,1,7] and k=2, sorting gives [1,4,7,9]. Adjacent differences are 3, 3 and 2. The minimum is 2.

## Time and space

Sorting takes O(n log n) time and scanning takes O(n). Sorting may use additional space depending on the language implementation.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/submissions/2227835180/).
