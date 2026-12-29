# Average Salary Excluding the Minimum and Maximum Salary in Python

## Understanding the task

Calculate the average salary after excluding one minimum and one maximum salary.

## Code walkthrough

1. Add all salaries to get the total.
2. Find the smallest and largest salary.
3. Subtract those two salaries from the total.
4. Divide the remaining total by the number of remaining salaries, using decimal division.

## Language notes

Python uses float to ensure decimal division in the older interpreter.

## Worked example

For [1000,2000,3000], the total is 6000. Removing 1000 and 3000 leaves 2000, so the average is 2000.

## Time and space

Time is O(n) for n salaries. The running total and extremes need O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/average-salary-excluding-the-minimum-and-maximum-salary/submissions/2227564630/).
