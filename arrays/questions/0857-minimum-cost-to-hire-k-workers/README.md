# 857. Minimum Cost to Hire K Workers

[Open on LeetCode](https://leetcode.com/problems/minimum-cost-to-hire-k-workers/)

## The problem

Hire exactly k workers. Worker i has a quality and a minimum wage. Everyone must receive the same pay per unit of quality, and each worker must receive at least their minimum wage. Find the smallest total payment.

## Start with the basics

A worker's wage divided by quality is the smallest acceptable pay rate. If the rate is r, a worker with quality q receives r × q. For a chosen group, the largest required rate determines what everyone is paid.

## Algorithm

Sort workers by required rate. As the rate increases, keep the k smallest qualities seen so far using a max heap. Their sum times the current rate gives a candidate cost. Remove the largest quality whenever the heap grows beyond k.

## Example

For quality [10,20,5], wage [70,50,30], k = 2, rates are 7, 2.5, 6. At rate 6, qualities 20 and 5 cost 150. At rate 7, qualities 10 and 5 cost 105, the minimum.

## Cost

Sorting and heap operations take O(n log n) time. The worker order and heap take O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-cost-to-hire-k-workers/submissions/2225714677/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-cost-to-hire-k-workers/submissions/2225714992/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-cost-to-hire-k-workers/submissions/2225715291/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-cost-to-hire-k-workers/submissions/2225715741/)
