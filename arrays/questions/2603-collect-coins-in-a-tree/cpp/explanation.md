# Collect Coins in a Tree in C++

## Understanding the task

A tree is a connected set of vertices with no cycles. Some vertices contain coins. Starting at any vertex, you can collect all coins within distance two of your current vertex. You may move along edges and must return to your starting vertex. Find the minimum number of edge traversals.

## Code walkthrough

1. Make an adjacency list, which lists the neighbors of each vertex. Count each vertex's degree, the number of its neighbors. A leaf has degree one.
2. Remove leaves without coins repeatedly. Such a leaf is never needed to reach a coin. When removing a leaf, decrease its neighbor's degree. Add the neighbor to the queue if it becomes a coinless leaf.
3. Put all remaining leaves in a queue. Remove two layers of leaves, one layer per round. A coin within two edges of a retained vertex can be collected without walking all the way to it.
4. Count the edges still present. The code starts with `n - 1` edges and subtracts one when removing a leaf with an edge. A vertex whose degree has already reached zero needs no edge removed.
5. Every remaining edge must be crossed in both directions to visit the necessary part of the tree and return. Return twice the remaining edge count. If no edges remain, zero moves suffice.

## Language notes

`queue<int>` holds the leaves. `front()` reads the next vertex and `pop()` removes it. The adjacency vector retains original neighbors, so degree checks skip removed vertices.

## Worked example

For the path `0—1—2—3—4—5` with coins at 0 and 5, start at 2 and collect the coin at 0 from distance two. Move to 3 and collect the coin at 5, then return to 2. This uses two edge traversals.

## Time and space

With n vertices, building the adjacency list and removing leaves take O(n) time. Each vertex is removed at most once. The adjacency lists, degree counts and queue use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/collect-coins-in-a-tree/submissions/2228564490/).
