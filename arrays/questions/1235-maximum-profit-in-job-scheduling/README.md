# 1235. Maximum Profit in Job Scheduling

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-profit-in-job-scheduling/)

## What the problem asks

Each job has a start time, an end time and a profit. Choose jobs that do not overlap to earn the largest total profit. A job may start exactly when another ends.

## How to solve it

1. Group each job's end, start and profit together. Sort jobs by end time so earlier jobs appear first.
2. Let best[i] be the maximum profit using the first i sorted jobs. Start with best[0] = 0.
3. For each job, use binary search on earlier end times to count how many jobs end at or before its start. Call this count compatible.
4. Compare skipping the current job, which gives best[i], with taking it, which gives its profit plus best[compatible]. Store the larger value in best[i + 1].
5. Return the last best value. Every optimal schedule either takes the current job or skips it.

## Walkthrough

For jobs (start, end, profit) (1, 3, 50), (2, 4, 10), (3, 5, 40), the first and third fit together. Their profit is 90. When considering the third job, binary search finds one compatible earlier job, so taking it gives 40 + 50 = 90.

## Complexity

Time O(n log n) for sorting and n binary searches. Space O(n) for jobs and the best table.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
