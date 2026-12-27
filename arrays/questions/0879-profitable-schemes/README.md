# 879. Profitable Schemes

[Open on LeetCode](https://leetcode.com/problems/profitable-schemes/)

## The problem

There are n available people. Each job requires a group of people and earns a profit. Count subsets of jobs using at most n people and earning at least minProfit. Return the count modulo 1,000,000,007.

## Start with the basics

Each job can be chosen once or skipped. Dynamic programming stores counts for smaller choices so they can be reused. We track people used and profit earned. Profits at or above the target can share one bucket because they all qualify.

## Algorithm

Start with one way to use zero people and earn zero profit. For each job, visit used-person counts in descending order. Add ways that include the job to the new people count and capped profit. Descending order prevents selecting the same job twice. Sum the target-profit bucket across all people counts.

## Example

With n = 5, minProfit = 3, group = [2,2], profit = [2,3], only the second job and both jobs qualify. Both choices fit within five people, so the answer is 2.

## Cost

For m jobs, n people and target p, time is O(m × n × (p + 1)) and extra space is O(n × (p + 1)).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/profitable-schemes/submissions/2225743038/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/profitable-schemes/submissions/2225742647/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/profitable-schemes/submissions/2225742268/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/profitable-schemes/submissions/2225741895/)
