# Sum of Squares of Special Elements in Python

## Understanding the task

undefined

## Code walkthrough

An element at one-based index i is special when i divides the array length n exactly.,Scan indices 1 through n. Check whether n modulo i is zero.,For each special index, square its value and add it to the total. Return the total.

## Language notes

Python starts enumerate at 1 to match the problem's indexing.

## Worked example

For [1,2,3,4], the length is 4. Indices 1, 2 and 4 divide 4, so the sum is 1² + 2² + 4² = 21.

## Time and space

Time O(n) for the scan and extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/sum-of-squares-of-special-elements/submissions/2229028099/).
