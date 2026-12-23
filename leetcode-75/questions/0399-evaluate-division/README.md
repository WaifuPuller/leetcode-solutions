# Evaluate Division

[Open on LeetCode](https://leetcode.com/problems/evaluate-division/)

## The task

Given equations such as a/b = 2 and queries such as a/c, compute each ratio. Return -1 when the variables are unknown or disconnected.

## Concepts from scratch

Represent each variable as a graph node. An edge a→b carries a/b. The reverse edge carries its reciprocal. Multiplying edge weights along a path gives the ratio.

## Approach

Build the weighted graph. For each query, search from the numerator, carrying the product of weights. Return the product on reaching the denominator.

## Worked example

If a/b=2 and b/c=3, the path a→b→c gives a/c=6. The reverse c/a is 1/6.

## Why it works

Intermediate variables cancel in the product, leaving the requested ratio.

## Complexity

Building the graph takes O(E). Each query can visit O(V + E) nodes and edges. Graph space is O(V + E).

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
