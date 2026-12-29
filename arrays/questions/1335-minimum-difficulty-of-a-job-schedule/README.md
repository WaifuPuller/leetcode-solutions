# 1335. Minimum Difficulty of a Job Schedule

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule/)

## What the problem asks

Schedule jobs in their given order over exactly d days, with at least one job per day. A day's difficulty is the largest job difficulty assigned to it. Minimize the sum of the daily difficulties.

## How to solve it

1. If there are fewer jobs than days, return -1.
2. Use dynamic programming. previous[start] is the minimum cost for the first start jobs over the days already processed. Initially only zero jobs on zero days has cost zero. Other states are impossible.
3. For each new day and each number of jobs end, try every possible start of that day's final group. Walk backward while keeping the largest difficulty in the group.
4. The candidate cost is previous[start] plus the largest difficulty of the new group. Keep the smallest candidate in current[end].
5. Replace previous with current after each day. The answer after d days is previous[n].

## Walkthrough

For jobs [6,5,4,3,2,1] and d = 2, putting the first five jobs on day one costs 6. The last job costs 1 on day two. The total is 7.

## Complexity

There are d days, n endpoints and up to n starts per endpoint. Time is O(d × n²). Two arrays of length n + 1 use O(n) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
