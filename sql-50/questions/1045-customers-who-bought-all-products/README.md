# Customers Who Bought All Products

[Open on LeetCode](https://leetcode.com/problems/customers-who-bought-all-products/)

## What are we trying to do?

Find customers who bought every product.

## The idea

Compare each customer's count of distinct products with the total product count.

## Work through an example

### Example input

```text
Customer table:
+-------------+-------------+
| customer_id | product_key |
+-------------+-------------+
| 1           | 5           |
| 2           | 6           |
| 3           | 5           |
| 3           | 6           |
| 1           | 6           |
+-------------+-------------+
Product table:
+-------------+
| product_key |
+-------------+
| 5           |
| 6           |
+-------------+
```

### Expected output

```text
+-------------+
| customer_id |
+-------------+
| 1           |
| 3           |
+-------------+
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Query cost depends on table sizes, indexes and the database execution plan. Grouping, joining and sorting can require additional work.

## Solutions

- [sql](sql/explanation.md) · [code](sql/solution.sql)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1000-1099/1045.Customers%20Who%20Bought%20All%20Products/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.
