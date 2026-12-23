# Last Person to Fit in the Bus — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the last person boarding within the weight limit.

## Follow the approach

Compute cumulative weight in queue order and select the last qualifying person.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `person_name,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `SUM(weight) OVER (ORDER BY turn) AS s`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Names the input table or derived result using `FROM Queue`. |
| 9 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Chooses the columns or expressions to return using `SELECT person_name`. |
| 11 | Names the input table or derived result using `FROM T`. |
| 12 | Filters rows before grouping using `WHERE s <= 1000`. |
| 13 | Sorts the result rows using `ORDER BY s DESC`. |
| 14 | Restricts the number of returned rows using `LIMIT 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1200-1299/1204.Last%20Person%20to%20Fit%20in%20the%20Bus/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
