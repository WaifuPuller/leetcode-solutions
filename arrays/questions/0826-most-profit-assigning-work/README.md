# 826. Most Profit Assigning Work

[Open on LeetCode](https://leetcode.com/problems/most-profit-assigning-work/)

## The problem

Each job has a difficulty and a profit. Each worker can complete a job if their ability is at least its difficulty. A worker takes at most one job, and jobs may be reused. Find the largest total profit.

## Start with the basics

A job is a pair of numbers. A worker can choose any job within their ability. Because a job can be reused, choosing it for one worker never prevents another worker from choosing it.

## Algorithm

Sort jobs by difficulty and workers by ability. Move through workers from weakest to strongest, adding newly reachable jobs to consideration. Keep the best profit seen so far and add it to the total for each worker.

## Example

For difficulties [2,4,6,8,10], profits [10,20,30,40,50] and workers [4,5,6,7], the best reachable profits are 20, 20, 30 and 30. Their sum is 100.

## Cost

For n jobs and m workers, sorting takes O(n log n + m log m) time. The scan takes O(n + m). The paired jobs and sorted workers use O(n + m) space in the Python and Java versions. C++ sorts the worker input in place and stores O(n) job pairs.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/most-profit-assigning-work/submissions/2225680020/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/most-profit-assigning-work/submissions/2225679717/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/most-profit-assigning-work/submissions/2225679389/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/most-profit-assigning-work/submissions/2225679038/)
