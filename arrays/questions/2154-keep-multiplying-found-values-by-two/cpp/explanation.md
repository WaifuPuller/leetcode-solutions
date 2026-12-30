# Keep Multiplying Found Values by Two in C++

## Understanding the task

Starting at original, double it whenever it appears in nums. Return the first value that is absent.

## Code walkthrough

1. Put all values from nums into a set for fast membership checks.
2. While original is in the set, multiply it by two.
3. When it is absent, return it. The positive starting value and finite input guarantee termination.

## Language notes

unordered_set constructs from the vector's iterator range. count checks membership.

## Worked example

For nums=[5,3,6,1,12] and original=3, the values are 3, 6, 12 and then 24. Since 24 is absent, return 24.

## Time and space

Building the set takes O(n) expected time and O(n) space. The doubling loop performs at most O(log M) checks where M is the largest input value.

[Accepted on LeetCode](https://leetcode.com/problems/keep-multiplying-found-values-by-two/submissions/2227850857/).
