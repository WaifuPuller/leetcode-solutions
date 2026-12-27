# 851. Loud and Rich

[Open on LeetCode](https://leetcode.com/problems/loud-and-rich/)

## The problem

Each person has a quietness score. Smaller scores mean quieter people. Each pair [a,b] says a is richer than b. For each person, find the quietest person among everyone at least as rich as them, including themselves.

## Start with the basics

A graph connects items called nodes. Here each node is a person. We draw a directed connection from a poorer person to each directly richer person. Following these connections also finds indirectly richer people. The problem guarantees no cycles.

## Algorithm

Use depth-first search with memoization. Visit each richer neighbor, compare its best answer with the current best, and remember the result. Remembering answers avoids repeating work.

## Example

If 2 is richer than 1 and 1 is richer than 0, person 0 can consider 0, 1 and 2. With quiet = [5,3,1], person 2 has the smallest score, so answer[0] is 2.

## Cost

For n people and m relationships, each node and edge is processed once. Time is O(n + m), and graph storage plus recursion uses O(n + m) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/loud-and-rich/submissions/2225710911/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/loud-and-rich/submissions/2225711313/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/loud-and-rich/submissions/2225711650/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/loud-and-rich/submissions/2225712012/)
