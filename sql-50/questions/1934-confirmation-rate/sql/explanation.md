# Confirmation Rate — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find each user's confirmation rate.

## Follow the approach

Left-join confirmations to signups and average a 1 for confirmed events and 0 otherwise.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `user_id,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Stores or updates a value with `ROUND(IFNULL(SUM(action = 'confirmed') / COUNT(1), 0), 2) AS confirmation_rate`. The expression on the right is evaluated before assignment. |
| 6 | Names the input table or derived result using `FROM SignUps`. |
| 7 | Keeps left-side rows even when there is no matching right-side row using `LEFT JOIN Confirmations USING (user_id)`. |
| 8 | Puts rows with the same key into groups using `GROUP BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1900-1999/1934.Confirmation%20Rate/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
