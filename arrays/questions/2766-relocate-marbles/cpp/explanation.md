# Relocate Marbles in C++

## Understanding the task

undefined

## Code walkthrough

Only occupied positions matter. Put the initial positions into a set, which removes duplicates.,For each move, remove the source position because all its marbles move away.,Add the destination. It remains one occupied position even if other marbles are already there.,Return the occupied positions in sorted order.

## Language notes

C++ uses std::set and constructs the result vector from its ordered iterators.

## Worked example

Starting with [1,1,3,3], move 1 to 2 and then 3 to 2. The set changes from {1,3} to {2,3} to {2}, so the answer is [2].

## Time and space

For n initial positions and m moves, Python uses expected O(n+m) set operations plus O(k log k) to sort k final positions. Ordered sets in Java and C++ take O((n+m) log(n+m)) time. Space O(n+m).

[Accepted on LeetCode](https://leetcode.com/problems/relocate-marbles/submissions/2229021708/).
