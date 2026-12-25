# Total Cost to Hire K Workers

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/2462-total-cost-to-hire-k-workers/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/total-cost-to-hire-k-workers/)

## The task

Hire k workers. At each step choose the cheapest worker among the first candidates or last candidates remaining, breaking ties by original index. Return the total cost.

## Concepts from scratch

Two pointers track workers not yet placed in a heap. A heap stores available workers ordered by cost and then index. If the two candidate regions overlap, each worker must still appear only once.

## Approach

Load up to candidates workers from the left, then from the right without overlap. Pop the cheapest pair (cost, index), add its cost, and refill from the same side while unseen workers remain.

## Worked example

For costs [5,1,3,4,2], candidates = 2 and k = 2, the initial choices are indices 0,1,3,4. Hire cost 1, then load index 2. Hire cost 2. The total is 3.

## Why it works

The heap contains exactly the workers eligible for the next hire. Ordering by cost and original index implements both selection rules. Refilling the side that lost a worker maintains the candidate windows.

## Complexity

O((c + k) log(c + 1)) time and O(c) space, where c is the number of candidates per side.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
