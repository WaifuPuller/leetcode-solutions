# 2573. Find the String with LCP

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-string-with-lcp/)

## What the problem asks

Given a matrix of longest common prefix lengths for every pair of suffixes of an unknown lowercase string, return the lexicographically smallest possible string. Return an empty string if none exists.

## Step-by-step solution

1. A positive lcp[i][j] means the characters at i and j must match. Use a disjoint-set structure to group such positions.
2. Scan positions from left to right. Assign each new group the next unused letter starting at a. If more than 26 groups are needed, return empty.
3. Verify the candidate. The common prefix at i,j is zero if the letters differ, or one plus the common prefix at i+1,j+1 if they match.
4. Compute this recurrence from bottom right using two rows. If any entry differs from the input, return empty. Otherwise return the candidate.

## Worked example

For lcp = [[3,0,1],[0,2,0],[1,0,1]], positions 0 and 2 must match, while 1 differs. Assign a,b,a. Its suffix prefix lengths match, so return "aba".

## Time and space

Time O(n² α(n)) with disjoint-set operations, plus O(n²) validation. Extra space O(n) beyond the input.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
