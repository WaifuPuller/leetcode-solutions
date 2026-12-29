# Running Sum of 1d Array in Java

## Understanding the task

Return an array where each position contains the sum of all numbers from the beginning through that position.

## Code walkthrough

1. Start a running total at zero and an empty result list.
2. Read each number from left to right and add it to the total.
3. Append or store the updated total at the current position.
4. Return the completed result.

## Language notes

Java allocates the result array with the same length as nums.

## Worked example

For [1,2,3,4], the totals are 1, then 3, then 6, then 10. Return [1,3,6,10].

## Time and space

Time is O(n) for n numbers. The output uses O(n) space and the running total uses O(1) additional space.

[Accepted on LeetCode](https://leetcode.com/problems/running-sum-of-1d-array/submissions/2227562735/).
