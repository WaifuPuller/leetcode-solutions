# Neither Minimum nor Maximum in C++

## Understanding the task

undefined

## Code walkthrough

If the array has fewer than three distinct numbers, there is no middle value. Return -1. The input numbers are distinct.,Take any three numbers. Their middle value has at least one smaller and one larger number in the entire array.,Find the middle by subtracting the smallest and largest of the three from their sum.,Return that middle value.

## Language notes

C++ uses nested min and max calls. The problem bounds keep the sum within int range.

## Worked example

For [5,1,4,2], use the first three values 5, 1 and 4. Their sum is 10. Subtract 1 and 5 to get 4, which is neither the array minimum nor maximum.

## Time and space

Time O(1) and extra space O(1), since only the first three values are examined.

[Accepted on LeetCode](https://leetcode.com/problems/neither-minimum-nor-maximum/submissions/2228998856/).
