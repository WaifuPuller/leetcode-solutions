# Kth Distinct String in an Array in C++

## Understanding the task

A distinct string appears exactly once in the array. Return the kth such string in original order, or an empty string if fewer than k exist.

## Code walkthrough

1. Create a map from each string to its occurrence count.
2. Visit every string and increase its count.
3. Walk through the array again in its original order. For each string with count 1, decrease k.
4. When k reaches zero, return that string. If the loop ends first, return the empty string.

## Language notes

unordered_map initializes a missing integer entry to zero when indexed. The reference in the loop avoids copying strings.

## Worked example

For ["d","b","c","b","c","a"] and k=2, counts are d:1, b:2, c:2, a:1. The first distinct string is d and the second is a, so return a.

## Time and space

Two passes take O(n) expected time with a hash map, treating the short strings as constant size. The map uses O(n) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/submissions/2227838890/).
