# 2532. Time to Cross a Bridge

[Open the problem on LeetCode](https://leetcode.com/problems/time-to-cross-a-bridge/)

## What the problem asks

Move n boxes from the right warehouse to the left using k workers. A worker crosses right, picks a box, crosses left, and puts it down. Return the time when the last box reaches the left side.

## Step-by-step solution

1. Keep four queues: workers waiting on the left or right, and workers busy picking or putting.
2. Waiting queues prioritize larger crossing-time sums, then larger worker IDs. Busy queues prioritize the earliest completion time.
3. Move completed jobs into their waiting queues. A worker on the right always crosses first. Otherwise send a left worker if boxes remain.
4. If nobody can cross, jump the clock to the next relevant completion time.
5. Stop when every box has crossed left. The final put-down time is excluded.

## Worked example

For n=1 and time=[[1,1,2,1],[1,1,3,1],[1,1,4,1]], worker 2 crosses right in 1, picks in 1, and crosses left in 4. The answer is 6.

## Time and space

Each box causes a constant number of heap operations. Time O((n+k) log k) and space O(k).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
