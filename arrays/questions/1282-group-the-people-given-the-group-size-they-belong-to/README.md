# 1282. Group the People Given the Group Size They Belong To

[Open the problem on LeetCode](https://leetcode.com/problems/group-the-people-given-the-group-size-they-belong-to/)

## What the problem asks

Each index represents a person and its value is the required size of that person's group. Return groups of indices such that each person appears once and each group has the required size.

## How to solve it

1. Keep a map from required group size to a list of people waiting for a group of that size.
2. Visit each person by index. Add the index to the waiting list for their required size.
3. When a waiting list reaches that size, it is a complete group. Append it to the answer.
4. Remove or replace the completed waiting list so later people can form another group of the same size. Return all completed groups.

## Walkthrough

For [3,3,3,3,3,1,3], people 0, 1 and 2 form one size-3 group. People 3, 4 and 6 form another. Person 5 forms a size-1 group. One answer is [[0,1,2],[5],[3,4,6]].

## Complexity

Expected time O(n) using hash maps. Space O(n) for waiting lists and the output.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
