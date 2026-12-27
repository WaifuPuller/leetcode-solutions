# 946. Validate Stack Sequences

[Open on LeetCode](https://leetcode.com/problems/validate-stack-sequences/)

## The problem

Determine whether popped can be produced by pushing the values in pushed onto an empty stack in order and popping values when possible.

## Start with the basics

A stack follows last in, first out. A push adds a value at the top. A pop removes the top value. Both input arrays contain the same distinct values.

## Algorithm

Simulate the stack. Push each value in order, then pop as long as the top matches the next required popped value. If all requested values are popped, the sequence is valid.

## Example

For pushed [1,2,3] and popped [2,3,1], push 1 and 2, pop 2, push 3, then pop 3 and 1. All values are matched.

## Cost

Each value is pushed and popped at most once. Time is O(n) and the stack uses O(n) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/validate-stack-sequences/submissions/2225811616/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/validate-stack-sequences/submissions/2225811737/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/validate-stack-sequences/submissions/2225811826/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/validate-stack-sequences/submissions/2225811945/)
