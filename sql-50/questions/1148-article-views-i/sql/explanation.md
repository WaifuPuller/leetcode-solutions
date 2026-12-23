# Article Views I — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find authors who viewed their own articles.

## Follow the approach

Filter matching author and viewer IDs, then remove duplicates and sort.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT DISTINCT author_id AS id`. |
| 4 | Names the input table or derived result using `FROM Views`. |
| 5 | Stores or updates a value with `WHERE author_id = viewer_id`. The expression on the right is evaluated before assignment. |
| 6 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1148.Article%20Views%20I/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
