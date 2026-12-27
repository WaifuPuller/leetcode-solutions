# 823. Binary Trees With Factors

[Open on LeetCode](https://leetcode.com/problems/binary-trees-with-factors/)

## The problem

Count binary trees whose node values come from a unique array of integers greater than one. Each internal node equals the product of its two children. Values may be reused. Return the count modulo 1,000,000,007.

## Start with the basics

A binary tree has a root and up to two children per node. Here a node is either a leaf or has two children. Dynamic programming saves the number of trees rooted at each value so larger trees can reuse those counts. Left and right children have distinct positions.

## Algorithm

Sort the values. For each root, count its single-node tree, then try every smaller value as the left child. If it divides the root and the quotient is an available right child, multiply the two saved counts. Sum all root counts modulo the given number.

## Example

For [2,4,5,10], each value gives one leaf. Root 4 also has children 2 and 2. Root 10 has children 2 and 5 or 5 and 2. The total is 4 + 1 + 2 = 7.

## Cost

For n values, sorting takes O(n log n) and checking factor pairs takes O(n²) time. The map and sorted values use O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/binary-trees-with-factors/submissions/2225676138/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/binary-trees-with-factors/submissions/2225675889/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/binary-trees-with-factors/submissions/2225675608/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/binary-trees-with-factors/submissions/2225675337/)
