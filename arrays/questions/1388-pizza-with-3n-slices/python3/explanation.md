# Pizza With 3n Slices in Python3

## Understanding the task

Choose exactly n slices from a circular pizza of 3n slices. You cannot choose adjacent slices. Maximize their total size.

## Code walkthrough

1. The first and last slices are adjacent, so at least one must be excluded. Solve two linear cases, excluding the first or the last.
2. For each case, track the best sum when choosing exactly j slices from the prefix. Zero choices give zero, and impossible choices start at negative infinity.
3. For each value, either skip it and retain the previous result, or take it and add it to the result for j − 1 choices from the prefix two positions back.
4. Keep only the last two rows of results. Return the larger result for exactly n choices across the two cases.

## Language notes

Copy the previous row to retain the skip option. Update each choice count using the older row for the take option.

## Worked example

For `[1,2,3,4,5,6]`, choose 4 and 6. They are not adjacent in the circle and sum to 10.

## Time and space

O(n²) time and O(n) dynamic programming state. Python's input slices also use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/pizza-with-3n-slices/submissions/2229050231/).
