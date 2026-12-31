# 2711. Difference of Number of Distinct Values on Diagonals

[Open the problem on LeetCode](https://leetcode.com/problems/difference-of-number-of-distinct-values-on-diagonals/)

## What the problem asks

undefined

## Step-by-step solution

Every cell belongs to one top-left to bottom-right diagonal. Start each diagonal at the left edge or the top edge, skipping the top-left corner on the second loop.,Walk forward with an empty set. Before inserting the current value, store the set size in the answer. A set counts each value only once.,Clear the set and walk backward. Before inserting each value, take the absolute difference between the stored count and the current set size.,Return the completed matrix. Both passes exclude the current cell because counting happens before insertion.

## Worked example

For grid [[1,2,3],[3,1,5],[3,2,1]], the main diagonal is [1,1,1]. At its middle cell, both sides contain one distinct value, so the answer is |1 - 1| = 0. At the first cell, the upper-left count is 0 and the lower-right count is 1, so the answer is 1.

## Time and space

For m rows and n columns, each cell is visited twice. Expected time O(mn) with hash sets. The answer uses O(mn) space and the temporary set uses O(min(m,n)) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
