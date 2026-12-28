# Height Checker in Python

## What the input means

Students stand in a line with the given heights. Count the positions where a student’s height differs from the height at that position in a nondecreasing ordering.

## Code walkthrough

1. Make a sorted copy of the heights. Keep the original order for comparison.
2. Visit each index and compare the original height with the sorted height.
3. Count every mismatch and return the count.

## Language notes

sorted returns a new list. Each comparison is True or False, which sum counts as 1 or 0.

## Example

For [1, 1, 4, 2, 1, 3], the sorted heights are [1, 1, 1, 2, 3, 4]. Indices 2, 4 and 5 differ, so return 3.

## Time and space

Time O(n log n) for sorting, and O(n) extra space for the copy.

[Accepted on LeetCode](https://leetcode.com/problems/height-checker/submissions/2226846140/).
