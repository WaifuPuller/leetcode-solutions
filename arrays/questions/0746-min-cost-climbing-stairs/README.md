# Min Cost Climbing Stairs

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0746-min-cost-climbing-stairs/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/min-cost-climbing-stairs/)

## The task

Each stair has a cost paid when you step on it. Start at stair 0 or 1 and climb one or two stairs at a time. Return the minimum cost to reach beyond the last stair.

## Concepts from scratch

Dynamic programming saves answers to smaller versions of a problem. The cheapest way to reach a stair comes from one of the two stairs before it.

## Approach

Let a and b be the minimum costs to reach positions i-2 and i-1 without paying for the destination. Both start at zero. For each position i, choose the cheaper of reaching it from i-1 or i-2, including the cost of that previous stair.

## Worked example

For cost [10,15,20], reaching position 2 costs min(10,15)=10. Reaching the top at position 3 costs min(15,10+20)=15.

## Why it works

The last move to any position must come from one of its two predecessors. Taking the cheaper valid predecessor considers every possible final move.

## Complexity

O(n) time and O(1) extra space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
