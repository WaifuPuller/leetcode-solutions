# Game Play Analysis IV — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the fraction of players returning the day after their first login.

## Follow the approach

Find each player's first date and check for an event on the next day.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `player_id,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `DATEDIFF(`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `LEAD(event_date) OVER (`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Defines the groups for a window calculation using `PARTITION BY player_id`. |
| 10 | Sorts the result rows using `ORDER BY event_date`. |
| 11 | Evaluates or continues `),`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `event_date`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Stores or updates a value with `) = 1 AS st,`. The expression on the right is evaluated before assignment. |
| 14 | Evaluates or continues `RANK() OVER (`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Defines the groups for a window calculation using `PARTITION BY player_id`. |
| 16 | Sorts the result rows using `ORDER BY event_date`. |
| 17 | Evaluates or continues `) AS rk`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Names the input table or derived result using `FROM Activity`. |
| 19 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `SELECT ROUND(COUNT(IF(st = 1, player_id, NULL)) / COUNT(DISTINCT player_id), 2) AS fraction`. The expression on the right is evaluated before assignment. |
| 21 | Names the input table or derived result using `FROM T`. |
| 22 | Stores or updates a value with `WHERE rk = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0550.Game%20Play%20Analysis%20IV/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
