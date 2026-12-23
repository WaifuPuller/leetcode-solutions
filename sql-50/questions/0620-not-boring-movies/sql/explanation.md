# Not Boring Movies — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find good movies with odd IDs.

## Follow the approach

Filter odd IDs and exclude boring descriptions, then sort by rating.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT *`. |
| 4 | Names the input table or derived result using `FROM Cinema`. |
| 5 | Stores or updates a value with `WHERE description != 'boring' AND id & 1 = 1`. The expression on the right is evaluated before assignment. |
| 6 | Sorts the result rows using `ORDER BY 4 DESC;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0620.Not%20Boring%20Movies/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
