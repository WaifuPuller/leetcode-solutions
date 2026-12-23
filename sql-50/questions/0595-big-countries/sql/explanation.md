# Big Countries — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find countries that are big by area or population.

## Follow the approach

Keep rows satisfying either size condition.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT name, population, area`. |
| 4 | Names the input table or derived result using `FROM World`. |
| 5 | Filters rows before grouping using `WHERE area >= 3000000`. |
| 6 | Combines the results of two queries using `UNION`. |
| 7 | Chooses the columns or expressions to return using `SELECT name, population, area`. |
| 8 | Names the input table or derived result using `FROM World`. |
| 9 | Filters rows before grouping using `WHERE population >= 25000000;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0595.Big%20Countries/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
