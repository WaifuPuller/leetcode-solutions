# User Activity for the Past 30 Days I — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count daily active users over the specified 30 days.

## Follow the approach

Filter the date range and count distinct users per day.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT activity_date AS day, COUNT(DISTINCT user_id) AS active_users`. |
| 4 | Names the input table or derived result using `FROM Activity`. |
| 5 | Filters rows before grouping using `WHERE activity_date <= '2019-07-27' AND DATEDIFF('2019-07-27', activity_date) < 30`. |
| 6 | Puts rows with the same key into groups using `GROUP BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1141.User%20Activity%20for%20the%20Past%2030%20Days%20I/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
