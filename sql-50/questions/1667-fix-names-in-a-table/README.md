# Fix Names in a Table

[Open on LeetCode](https://leetcode.com/problems/fix-names-in-a-table/)

## What are we trying to do?

Normalize capitalization of user names.

## The idea

Uppercase the first character and lowercase the rest, then sort by user ID.

## Work through an example

### Example input

```text
Users table:
+---------+-------+
| user_id | name  |
+---------+-------+
| 1       | aLice |
| 2       | bOB   |
+---------+-------+
```

### Expected output

```text
+---------+-------+
| user_id | name  |
+---------+-------+
| 1       | Alice |
| 2       | Bob   |
+---------+-------+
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1600-1699/1667.Fix%20Names%20in%20a%20Table/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.
