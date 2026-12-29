# 1672. Richest Customer Wealth

[Open the problem on LeetCode](https://leetcode.com/problems/richest-customer-wealth/)

## What the problem asks

Each row of accounts contains one customer's money in different banks. Add each row and return the largest row sum.

## Step-by-step solution

1. Start the best wealth at zero.
2. For each customer, add all amounts in their row.
3. Compare the row sum with the best value and keep the larger one.
4. Return the best value after all customers are checked.

## Worked example

For [[1,2,3],[3,2,1],[1,5,2]], the row sums are 6, 6 and 8. The richest customer has 8.

## Time and space

O(rows × columns) time and O(1) extra space for the running sums.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
