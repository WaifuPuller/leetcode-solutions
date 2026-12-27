# 931. Minimum Falling Path Sum

[Open on LeetCode](https://leetcode.com/problems/minimum-falling-path-sum/)

## The problem

Find the minimum sum of a path from the top row of a square matrix to the bottom row. Each step moves down to the same column or one column left or right.

## Start with the basics

A matrix is a grid of rows and columns. Dynamic programming saves the best answer for a smaller part of a problem and uses it to solve the next part.

## Algorithm

Keep the minimum path sum reaching each column of the previous row. For every cell in the next row, add its value to the smallest reachable previous sum. Repeat to the bottom and return the smallest final sum.

## Example

For [[2,1,3],[6,5,4],[7,8,9]], the second row's best sums are [7,6,5]. The third row becomes [13,13,14]. The answer is 13.

## Cost

Each of the n² cells is processed once, giving O(n²) time. Two rows of length n use O(n) auxiliary space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-falling-path-sum/submissions/2225798586/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-falling-path-sum/submissions/2225798766/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-falling-path-sum/submissions/2225798960/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-falling-path-sum/submissions/2225799186/)
