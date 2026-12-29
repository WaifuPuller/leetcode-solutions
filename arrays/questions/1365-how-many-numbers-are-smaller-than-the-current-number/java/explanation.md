# How Many Numbers Are Smaller Than the Current Number in Java

## Understanding the task

For each number, count how many array elements are strictly smaller than it.

## Code walkthrough

1. Sort a copy of the array so all smaller values appear before each number.
2. The first position of a value in the sorted array equals the number of elements strictly smaller than it.
3. Store only the first position for each value. Repeated values have the same answer.
4. Look up each original number in the map and return the counts in original order.

## Language notes

Java uses clone to preserve the input and putIfAbsent to retain the first index.

## Worked example

For [8,1,2,2,3], sorting gives [1,2,2,3,8]. First positions are 1→0, 2→1, 3→3 and 8→4. The answer is [4,0,1,1,3].

## Time and space

Sorting takes O(n log n) time and the map and sorted copy use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/submissions/2227549392/).
