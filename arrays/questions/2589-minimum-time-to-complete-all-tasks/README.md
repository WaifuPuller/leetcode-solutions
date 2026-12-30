# 2589. Minimum Time to Complete All Tasks

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-time-to-complete-all-tasks/)

## What the problem asks

Each task needs a given number of active seconds within its inclusive start-to-end interval. Tasks can share active seconds. Minimize the total active time.

## Step-by-step solution

1. Sort tasks by their ending time, so the earliest deadline is handled first.
2. Count active seconds already inside the current task's interval and subtract them from its duration.
3. If more seconds are needed, activate unused seconds from the end of the interval backward. Later seconds are more likely to help future tasks.
4. Return the number of distinct active seconds.

## Worked example

For tasks [[1,3,2],[2,5,3]], activate seconds 2 and 3 for the first task. The second already has two active seconds, so activate 5. The total is 3.

## Time and space

Time O(n log n + nT), space O(T) for T the largest ending time.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
