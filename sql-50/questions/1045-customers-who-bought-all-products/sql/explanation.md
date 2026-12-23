# Customers Who Bought All Products — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find customers who bought every product.

## Follow the approach

Compare each customer's count of distinct products with the total product count.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT customer_id`. |
| 4 | Names the input table or derived result using `FROM Customer`. |
| 5 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 6 | Stores or updates a value with `HAVING COUNT(DISTINCT product_key) = (SELECT COUNT(1) FROM Product)`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1000-1099/1045.Customers%20Who%20Bought%20All%20Products/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
