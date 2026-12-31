# Number of Employees Who Met the Target in Java

## Understanding the task

Count how many employees worked at least the target number of hours.

## Code walkthrough

1. Start the count at zero.
2. Visit each employee's hours.
3. If the hours are greater than or equal to the target, increase the count.
4. Return the count after checking everyone.

## Language notes

The enhanced for loop reads each int in the array. count++ adds one.

## Worked example

For hours `[0,1,2,3,4]` and target 2, the values 2, 3 and 4 qualify. Return 3.

## Time and space

O(n) time for n employees and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-employees-who-met-the-target/submissions/2229039546/).
