# Recyclable and Low Fat Products — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Return IDs of products that are low-fat and recyclable.

## Follow the approach

Filter rows where both flags equal Y and select only product_id.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Chooses the columns or expressions to return using `SELECT product_id`. |
| 3 | Names the input table or derived result using `FROM Products`. |
| 4 | Stores or updates a value with `WHERE low_fats = 'Y' AND recyclable = 'Y'`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1700-1799/1757.Recyclable%20and%20Low%20Fat%20Products/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
