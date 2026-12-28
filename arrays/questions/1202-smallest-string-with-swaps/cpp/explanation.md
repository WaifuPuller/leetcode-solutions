# Smallest String With Swaps in C++

## What the input means

You have a string and pairs of positions that may be swapped any number of times. Return the lexicographically smallest string possible, meaning the one that comes first in dictionary order.

## Code walkthrough

1. Treat each position as a group containing itself. Use a parent array to identify the group of each position.
2. For every allowed pair, join the two groups. Positions connected through other positions can also exchange characters by a sequence of swaps.
3. Collect the characters belonging to each group. Sort them or put them in a minimum-priority queue so the smallest is available first.
4. Visit positions from left to right. Place the smallest unused character from that position's group. Join the characters to form the answer.

## Language notes

The greater<char> comparator makes the priority queue return its smallest character. iota initializes each position as its own parent.

## Example

For s = "dcab" and pairs = [[0,3],[1,2]], positions 0 and 3 share d and b, and positions 1 and 2 share c and a. Put b, a, c, d in the respective positions to get "bacd".

## Time and space

For n characters and p pairs, path compression makes group lookups fast in practice. Sorting or heap operations take O(n log n) overall. Extra space is O(n).

[Accepted on LeetCode](https://leetcode.com/problems/smallest-string-with-swaps/submissions/2226914637/).
