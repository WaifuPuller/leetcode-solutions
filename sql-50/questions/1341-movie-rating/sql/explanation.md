# Movie Rating — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the top-rated movie in February and the most active reviewer.

## Follow the approach

Group ratings by movie or reviewer, sort with tie breakers and take the first.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Evaluates or continues `(`. Read it together with the surrounding lines to see how the result is used. |
| 4 | Chooses the columns or expressions to return using `SELECT name AS results`. |
| 5 | Names the input table or derived result using `FROM Users`. |
| 6 | Combines rows from two inputs using `JOIN MovieRating USING (user_id)`. |
| 7 | Puts rows with the same key into groups using `GROUP BY user_id`. |
| 8 | Sorts the result rows using `ORDER BY COUNT(1) DESC, name`. |
| 9 | Restricts the number of returned rows using `LIMIT 1`. |
| 10 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Combines the results of two queries using `UNION ALL`. |
| 12 | Evaluates or continues `(`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Chooses the columns or expressions to return using `SELECT title`. |
| 14 | Names the input table or derived result using `FROM MovieRating`. |
| 15 | Combines rows from two inputs using `JOIN Movies USING (movie_id)`. |
| 16 | Stores or updates a value with `WHERE DATE_FORMAT(created_at, '%Y-%m') = '2020-02'`. The expression on the right is evaluated before assignment. |
| 17 | Puts rows with the same key into groups using `GROUP BY movie_id`. |
| 18 | Sorts the result rows using `ORDER BY AVG(rating) DESC, title`. |
| 19 | Restricts the number of returned rows using `LIMIT 1`. |
| 20 | Evaluates or continues `);`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1300-1399/1341.Movie%20Rating/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
