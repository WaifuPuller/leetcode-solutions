# 1409. Queries on a Permutation With Key

[Open the problem on LeetCode](https://leetcode.com/problems/queries-on-a-permutation-with-key/)

## What the problem asks

Start with the numbers 1 through m in order. For each query, record the zero-based position of that number, then move it to the front.

## Step-by-step solution

1. Build the initial list [1,2,...,m] and an empty answer list.
2. Find the current position of the queried value.
3. Append that position to the answer.
4. Move the value to the front while preserving the order of the others.
5. Repeat for every query and return the answer.

## Worked example

For m=5 and queries [3,1,2,1], the first query finds 3 at position 2 and changes the list to [3,1,2,4,5]. The next query finds 1 at position 1. The complete result is [2,1,2,1].

## Time and space

For q queries, O(m + q × m) time and O(m) working space, plus O(q) for the result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
