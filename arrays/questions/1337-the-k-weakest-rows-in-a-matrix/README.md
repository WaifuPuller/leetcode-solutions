# 1337. The K Weakest Rows in a Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/the-k-weakest-rows-in-a-matrix/)

## What the problem asks

Each matrix row contains soldiers marked 1 and civilians marked 0. A row is weaker when it has fewer soldiers. If two rows have equal strength, the smaller row index comes first. Return the indices of the k weakest rows.

## How to solve it

1. Count the soldiers in each row by adding its values.
2. Store each count together with its row index.
3. Sort by count ascending, breaking ties by row index ascending.
4. Take the first k indices from the sorted records.

## Walkthrough

For rows [1,1,0], [1,0,0], [1,1,0], the counts are 2,1,2. The order is [1,0,2]. With k = 2, return [1,0].

## Complexity

For R rows and C columns, counting takes O(R × C) and sorting takes O(R log R). The records use O(R) extra space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
