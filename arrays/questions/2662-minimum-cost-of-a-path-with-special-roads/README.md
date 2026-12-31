# 2662. Minimum Cost of a Path With Special Roads

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-of-a-path-with-special-roads/)

## What the problem asks

Travel from start to target in a grid. Ordinary travel costs the Manhattan distance. A special road goes from its start to its end in one direction for its listed cost. Find the minimum total cost.

## Step-by-step solution

1. Any route can be viewed as ordinary travel between special roads. Keep the start and every special road endpoint as possible states.
2. Initialize the distance to the start as zero and all others as infinity.
3. Repeatedly select the unused state with the smallest known distance. From it, try walking to each road's start and paying the road cost to reach its end.
4. Also consider walking directly from each selected state to the target. Return the smallest total. Nonnegative costs make Dijkstra's selection safe.

## Worked example

Start at (1,1), target (4,5), roads (1,2) to (3,3) for 2 and (3,4) to (4,5) for 1. Walk for 1, take the first road for 2, walk for 1 and take the second road for 1. Total 5.

## Time and space

For r roads, time O(r²) from selecting and relaxing states. Auxiliary space O(r).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
