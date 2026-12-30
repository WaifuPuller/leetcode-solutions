# The Number of Beautiful Subsets in C++

## Understanding the task

Count nonempty subsets of array positions in which no two selected values differ by exactly k. Equal values at different positions are distinct choices.

## Code walkthrough

1. Explore each position with two choices, skipping it or selecting it.
2. Track how many selected values equal each number.
3. Selecting x is allowed only if neither x-k nor x+k is already selected. Increment the count, recurse, then undo the increment.
4. Count one result at the end of each valid branch. Subtract one for the empty subset.

## Language notes

C++ passes the count vector by reference so each branch can undo its changes.

## Worked example

For [2,4,6] and k = 2, valid nonempty subsets are [2], [4], [6], and [2,6], giving 4.

## Time and space

Time O(2^n) in the worst case. Recursion depth O(n), plus storage for selected-value counts.

[Accepted on LeetCode](https://leetcode.com/problems/the-number-of-beautiful-subsets/submissions/2228440826/).
