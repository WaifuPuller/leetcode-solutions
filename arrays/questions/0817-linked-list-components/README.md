# 817. Linked List Components

[Open on LeetCode](https://leetcode.com/problems/linked-list-components/)

## The problem

Given the first node of a linked list and an array of selected values, count the groups of consecutive nodes whose values are selected. Each group must be as long as possible.

## Start with the basics

A linked list is a chain of nodes. Each node stores a value and a link to the next node. A component here is one uninterrupted run of selected nodes. The order of values in nums does not matter. The order of nodes in the chain does.

## Algorithm

Put nums in a set for fast membership checks. Walk through the chain. Count a component whenever the current value is selected and the next node is missing or its value is unselected. This counts the end of each run exactly once.

## Example

For head = [0,1,2,3] and nums = [0,1,3], node 0 is selected but 1 is also selected, so keep going. Node 1 ends a run because 2 is unselected. Node 2 is skipped. Node 3 ends the final run because it has no next node. The answer is 2.

## Cost

For n nodes and k selected values, expected time is O(n + k) using a hash set. The set uses O(k) extra space. The pointer and counter use constant space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/linked-list-components/submissions/2225666916/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/linked-list-components/submissions/2225667212/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/linked-list-components/submissions/2225667487/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/linked-list-components/submissions/2225667789/)
