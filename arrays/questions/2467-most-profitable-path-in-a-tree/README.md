# 2467. Most Profitable Path in a Tree

[Open the problem on LeetCode](https://leetcode.com/problems/most-profitable-path-in-a-tree/)

## What the problem asks

Alice walks from the root to a leaf. Bob walks from his starting node to the root. Each gate gives or costs money when first opened. If both arrive together, they split its amount. Find the largest total Alice can earn.

## Step-by-step solution

1. Build a list of neighbors for each node, then find each node's parent by walking from the root.
2. Walk from Bob to the root and record the second when he reaches each node. Other nodes have no Bob arrival.
3. Explore every root-to-leaf path with a stack. Each stack entry holds the node, arrival time, and money earned before entering it.
4. Add the full amount if Alice arrives first, half if they arrive together, and zero if Bob arrived earlier.
5. At each leaf, compare the total with the best total found.

## Worked example

For edges [[0,1],[1,2],[1,3],[3,4]], Bob at 3, and amounts [-2,4,2,-4,6], Alice pays 2 at root, receives 2 at node 1, receives nothing at node 3, then receives 6 at node 4. The total is 6.

## Time and space

Every node and edge is visited a constant number of times. Time O(n), space O(n) for neighbors, parents, arrival times, and the stack.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
