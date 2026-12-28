# 990. Satisfiability of Equality Equations

[Open on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/)

## The problem

Decide whether values can be assigned to lowercase letters so every equality and inequality holds.

## Approach

Use a disjoint-set data structure to group letters that must be equal. Process all equalities first, then reject any inequality whose letters belong to the same group. Different groups can receive different values.

## Example

For ["a==b", "b==c", "a!=c"], the first two equations force a, b, and c into one group. The last equation contradicts that requirement, so the answer is false.

## Cost

Each find follows at most 26 parent links. For n equations the time is O(26n) and the extra space is O(26).

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/submissions/2226773654/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/submissions/2226772717/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/submissions/2226771461/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/submissions/2226770458/)
