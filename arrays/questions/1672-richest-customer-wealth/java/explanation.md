# Richest Customer Wealth in Java

## Understanding the task

Each row of accounts contains one customer's money in different banks. Add each row and return the largest row sum.

## Code walkthrough

1. Start the best wealth at zero.
2. For each customer, add all amounts in their row.
3. Compare the row sum with the best value and keep the larger one.
4. Return the best value after all customers are checked.

## Language notes

The enhanced for loops visit rows and then their values.

## Worked example

For [[1,2,3],[3,2,1],[1,5,2]], the row sums are 6, 6 and 8. The richest customer has 8.

## Time and space

O(rows × columns) time and O(1) extra space for the running sums.

[Accepted on LeetCode](https://leetcode.com/problems/richest-customer-wealth/submissions/2227621488/).
