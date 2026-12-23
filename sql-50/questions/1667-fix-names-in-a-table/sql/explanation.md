# Fix Names in a Table — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Normalize capitalization of user names.

## Follow the approach

Uppercase the first character and lowercase the rest, then sort by user ID.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Chooses the columns or expressions to return using `SELECT`. |
| 3 | Evaluates or continues `user_id,`. Read it together with the surrounding lines to see how the result is used. |
| 4 | Evaluates or continues `CONCAT(`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `UPPER(LEFT(name, 1)),`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `LOWER(SUBSTRING(name, 2, CHAR_LENGTH(name)))`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `) AS name`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Names the input table or derived result using `FROM`. |
| 9 | Evaluates or continues `users`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Sorts the result rows using `ORDER BY`. |
| 11 | Evaluates or continues `user_id;`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1600-1699/1667.Fix%20Names%20in%20a%20Table/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
