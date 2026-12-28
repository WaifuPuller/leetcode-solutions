# Group the People Given the Group Size They Belong To in Python

## What the input means

Each index represents a person and its value is the required size of that person's group. Return groups of indices such that each person appears once and each group has the required size.

## Code walkthrough

1. Keep a map from required group size to a list of people waiting for a group of that size.
2. Visit each person by index. Add the index to the waiting list for their required size.
3. When a waiting list reaches that size, it is a complete group. Append it to the answer.
4. Remove or replace the completed waiting list so later people can form another group of the same size. Return all completed groups.

## Language notes

enumerate supplies the person's index and required size. Replacing a list preserves the completed list in answer.

## Example

For [3,3,3,3,3,1,3], people 0, 1 and 2 form one size-3 group. People 3, 4 and 6 form another. Person 5 forms a size-1 group. One answer is [[0,1,2],[5],[3,4,6]].

## Time and space

Expected time O(n) using hash maps. Space O(n) for waiting lists and the output.

[Accepted on LeetCode](https://leetcode.com/problems/group-the-people-given-the-group-size-they-belong-to/submissions/2226943055/).
