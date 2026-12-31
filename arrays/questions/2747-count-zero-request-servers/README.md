# 2747. Count Zero Request Servers

[Open the problem on LeetCode](https://leetcode.com/problems/count-zero-request-servers/)

## What the problem asks

undefined

## Step-by-step solution

For each query time t, count servers with no requests in the inclusive interval [t-x,t].,Sort logs by time and process query indices in increasing time order. Maintain two pointers marking the current log window.,Add logs up to t, then remove logs older than t-x. A frequency array records how many logs each server has in the window.,Track the number of servers with positive frequency. Subtract it from n and store the answer at the query's original index.

## Worked example

With 3 servers, logs [[1,3],[2,6],[1,5]] and x=2, query t=5 covers times 3 through 5. Only server 1 is active, so the answer is 2.

## Time and space

For L logs and Q queries, sorting takes O(L log L + Q log Q). The pointer scan is O(L+Q), with O(n+Q) auxiliary space plus sorting storage.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
