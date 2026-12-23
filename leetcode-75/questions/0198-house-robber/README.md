# House Robber

[Open on LeetCode](https://leetcode.com/problems/house-robber/)

## The task

Each house contains a nonnegative amount of money. Find the maximum total you can collect without choosing two adjacent houses.

## Concepts from scratch

For each prefix of houses, the best total either skips the last house or takes it and skips its neighbor. Only the previous two best totals are needed.

## Approach

Keep the best totals for prefixes ending two and one houses earlier. For each house, compare skipping it with taking its money plus the older total. Shift the totals forward.

## Worked example

For [2,7,9,3,1], the best totals after each house are 2,7,11,11,12. Choosing 2,9,1 gives 12.

## Why it works

Any valid selection either includes the current house or excludes it. Including it forbids the preceding house, so the two choices cover every valid selection.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
