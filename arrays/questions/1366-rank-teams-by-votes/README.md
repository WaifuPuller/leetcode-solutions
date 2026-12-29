# 1366. Rank Teams by Votes

[Open the problem on LeetCode](https://leetcode.com/problems/rank-teams-by-votes/)

## What the problem asks

Rank teams from a list of ballots. Each ballot lists teams from first to last. Compare first-place votes, then second-place votes, and so on. Break complete ties alphabetically.

## Step-by-step solution

1. Create a count for each team at each position.
2. Read every ballot and increment the count for the team at that position.
3. Sort teams by their counts from first place onward, putting larger counts first.
4. If all counts match, put the alphabetically earlier team first. Join the sorted names.

## Worked example

For votes ["ABC","ACB","ABC","ACB","ACB"], A has five first-place votes. C has three second-place votes and B has two, so the result is ACB.

## Time and space

For v ballots and n teams, counting takes O(vn). Sorting takes O(n² log n) worst-case because comparing two teams may examine n positions. Space is O(n²).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
