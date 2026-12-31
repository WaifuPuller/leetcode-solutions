# Minimize the Total Price of the Trips in Python

## Understanding the task

A tree has a price at each node. Each trip follows the unique path between two nodes and pays for every node on that path. Before all trips, halve the prices of any set of non-adjacent nodes. Minimize the total cost.

## Code walkthrough

1. Build an adjacency list for the tree. For each trip, search from its start to its end. A tree has exactly one path between them.
2. When the search reaches the target, increase the visit count of each node on that successful path while returning from the search. Other branches do not change counts.
3. Use tree dynamic programming. At each node compute two costs for its subtree. The full cost leaves this node at full price and allows either choice for each child. The half cost halves this node and requires every child to stay full price.
4. The node's own cost is its price times its visit count, using half its price for the half state. Add the appropriate child costs.
5. Return the smaller of the two costs at the root.

## Language notes

The nested `mark` function updates the shared frequency list only on the successful path. `dp` returns the full and half costs as a pair.

## Worked example

For edges `[[0,1],[1,2],[1,3]]`, prices `[2,2,10,6]` and trips `[[0,3],[2,1],[2,3]]`, visit counts are `[1,3,2,2]`. Halving nodes 0, 2 and 3 gives costs 6, 7 and 10 for the trips, totaling 23.

## Time and space

For n nodes and t trips, each path search takes O(n) in the worst case. The tree DP takes O(n), so total time is O(tn). The adjacency list, counts and recursion use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/minimize-the-total-price-of-the-trips/submissions/2228603503/).
