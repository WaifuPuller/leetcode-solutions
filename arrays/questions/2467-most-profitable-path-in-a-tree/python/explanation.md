# Most Profitable Path in a Tree in Python

## Understanding the task

Alice walks from the root to a leaf. Bob walks from his starting node to the root. Each gate gives or costs money when first opened. If both arrive together, they split its amount. Find the largest total Alice can earn.

## Code walkthrough

1. Build a list of neighbors for each node, then find each node's parent by walking from the root.
2. Walk from Bob to the root and record the second when he reaches each node. Other nodes have no Bob arrival.
3. Explore every root-to-leaf path with a stack. Each stack entry holds the node, arrival time, and money earned before entering it.
4. Add the full amount if Alice arrives first, half if they arrive together, and zero if Bob arrived earlier.
5. At each leaf, compare the total with the best total found.

## Language notes

The order list grows during iteration. The stack holds tuples; a missing Bob time uses n+1, later than any Alice arrival.

## Worked example

For edges [[0,1],[1,2],[1,3],[3,4]], Bob at 3, and amounts [-2,4,2,-4,6], Alice pays 2 at root, receives 2 at node 1, receives nothing at node 3, then receives 6 at node 4. The total is 6.

## Time and space

Every node and edge is visited a constant number of times. Time O(n), space O(n) for neighbors, parents, arrival times, and the stack.

[Accepted on LeetCode](https://leetcode.com/problems/most-profitable-path-in-a-tree/submissions/2228341359/).
