# Merge Similar Items in Python3

## Understanding the task

Combine items with the same value by adding their weights. Return [value, total weight] pairs in ascending value order.

## Code walkthrough

1. Create a place to store the total weight for each value.
2. Visit items in both input arrays. Add each item's weight to the total for its value.
3. Visit the values in ascending order and append each value with its total.
4. Return the resulting list.

## Language notes

The dictionary maps a value to its total weight. get supplies zero for a new value, and sorted orders the keys.

## Worked example

For [[1,1],[4,5],[3,8]] and [[3,1],[1,5]], value 1 has weight 6, value 3 has weight 9, and value 4 has weight 5. Return [[1,6],[3,9],[4,5]].

## Time and space

The map version takes expected O(n+m) counting time plus O(u log u) to sort u distinct values. The temporary concatenation and map use O(n+m) space. The fixed-array versions scan 1000 possible values.

[Accepted on LeetCode](https://leetcode.com/problems/merge-similar-items/submissions/2227873493/).
