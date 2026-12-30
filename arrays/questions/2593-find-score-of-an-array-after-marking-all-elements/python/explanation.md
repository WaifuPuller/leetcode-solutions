# Find Score of an Array After Marking All Elements in Python

## Understanding the task

Repeatedly choose the smallest unmarked value, breaking ties by the smallest index. Add it to the score and mark it and its immediate neighbors. Return the score.

## Code walkthrough

1. Sort indices by their values, breaking ties by index.
2. Keep a Boolean flag for each position.
3. Visit indices in sorted order. Skip a marked index. Otherwise add its value and mark it and any existing neighbors.
4. Return the accumulated score.

## Language notes

The sorting key is a tuple of value and index, so ties are deterministic.

## Worked example

For [2,1,3,4,5,2], choose 1 at index 1 and mark 0,1,2. Choose 2 at index 5 and mark 4,5. Choose 4 at index 3. The score is 7.

## Time and space

Time O(n log n) for sorting and space O(n) for indices and flags.

[Accepted on LeetCode](https://leetcode.com/problems/find-score-of-an-array-after-marking-all-elements/submissions/2228438596/).
