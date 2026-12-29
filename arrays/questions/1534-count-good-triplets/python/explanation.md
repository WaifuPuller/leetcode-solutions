# Count Good Triplets in Python

## Understanding the task

Count triples of indices i < j < k that satisfy three limits on the absolute differences of their values.

## Code walkthrough

1. Choose i, then choose j after i. Skip the pair if its difference exceeds a.
2. Choose k after j so each triple is considered exactly once.
3. Check the j-to-k difference against b and the i-to-k difference against c.
4. Increase the count when both checks pass. Return the count.

## Language notes

Python range starts each inner loop after its previous index.

## Worked example

For [3,0,1,1,9,7] with a=7, b=2 and c=3, the triples of values (3,0,1), (3,0,1), (3,1,1) and (0,1,1) qualify. The two 1s occupy different positions.

## Time and space

Three nested loops take O(n³) time and O(1) extra space. The problem's small array bound makes this direct approach practical.

[Accepted on LeetCode](https://leetcode.com/problems/count-good-triplets/submissions/2227572556/).
