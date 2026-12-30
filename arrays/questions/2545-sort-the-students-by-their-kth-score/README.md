# 2545. Sort the Students by Their Kth Score

[Open the problem on LeetCode](https://leetcode.com/problems/sort-the-students-by-their-kth-score/)

## What the problem asks

Each row contains one student's scores. Sort the rows from highest to lowest using the score in column k.

## Step-by-step solution

1. Treat each row as a complete student record so scores stay together.
2. Compare two rows using their values at index k, counting from zero.
3. Sort in descending order and return the reordered rows.

## Worked example

For score = [[10,6,9],[7,8,7],[10,9,10]] and k = 1, the comparison scores are 6, 8 and 9. The result is [[10,9,10],[7,8,7],[10,6,9]].

## Time and space

Time O(n log n) for n students. Sorting may use O(n) auxiliary space depending on the language implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
