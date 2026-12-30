# Count Elements With Strictly Smaller and Greater Elements in C++

## Understanding the task

Count elements for which some value in nums is strictly smaller and some value is strictly greater. Repeated qualifying values each count.

## Code walkthrough

1. Find the minimum and maximum values in the array.
2. Visit each element x.
3. Count x when minimum < x < maximum. The minimum and maximum themselves cannot qualify.
4. Return the count. This also handles an array where all values are equal.

## Language notes

min_element and max_element return iterators. The * operator reads the values they point to.

## Worked example

For [-3,3,3,90], the minimum is -3 and the maximum is 90. Both copies of 3 lie strictly between them, so return 2.

## Time and space

Finding the extremes and counting each take O(n) time. The algorithm uses O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/count-elements-with-strictly-smaller-and-greater-elements/submissions/2227850329/).
