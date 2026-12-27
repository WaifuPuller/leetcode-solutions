# 815. Bus Routes

[Open on LeetCode](https://leetcode.com/problems/bus-routes/)

## The problem

Each route lists the stops visited by one bus forever. Starting at source, find the fewest buses needed to reach target. Return -1 if no connection exists, or 0 if already there.

## Start with the basics

A route can take you between any two of its stops. Think of each bus as a node in a graph. Two buses are connected when they share a stop. Breadth-first search visits all one-bus journeys before two-bus journeys, so the first route reaching the target has the minimum number of buses.

## Algorithm

Build a map from each stop to the buses serving it. Start a queue with all buses at the source and mark them seen. Process one queue layer at a time, counting buses. For each stop on a bus, check for the target and enqueue unseen buses serving that stop. Remove each stop from the map after processing it to avoid scanning its bus list repeatedly.

## Example

For routes [[1,2,7],[3,6,7]], source 1 and target 6, the first layer contains bus 0. Stop 7 connects it to bus 1. The second layer visits stop 6, so the answer is 2.

## Cost

Let S be the total number of stop entries and B the number of buses. Building the map and scanning each route take O(S + B) expected time with hash maps. The map, queue and visited flags use O(S + B) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/bus-routes/submissions/2225665209/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/bus-routes/submissions/2225664177/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/bus-routes/submissions/2225664691/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/bus-routes/submissions/2225663666/)
