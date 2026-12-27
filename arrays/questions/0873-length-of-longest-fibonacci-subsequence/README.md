# 873. Length of Longest Fibonacci Subsequence

[Open on LeetCode](https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/)

## The problem

Given a strictly increasing array of positive integers, find the length of the longest subsequence where each value after the first two equals their preceding two values added together. Return 0 if no such sequence of at least three values exists.

## Start with the basics

A subsequence keeps the original order while allowing elements to be skipped. For example, [1,3,4,7] can be selected from [1,2,3,4,5,7]. A Fibonacci-like sequence follows a + b = c for each consecutive triple.

## Algorithm

Store the index of each value in a map. For each pair of ending indices i and j, look for the earlier value arr[j] − arr[i]. If its index k is before i, extend the best sequence ending at k and i by one. Track the largest length.

## Example

For [1,2,3,4,5,6,7,8], the sequence [1,2,3,5,8] has length 5. When processing the pair 5 and 8, the required preceding value is 3.

## Cost

There are O(n²) pairs. Each map lookup takes expected O(1) time, giving O(n²) time and O(n²) space for the length table.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/submissions/2225735912/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/submissions/2225734996/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/submissions/2225735310/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/submissions/2225735587/)
