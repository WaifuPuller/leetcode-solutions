# Find Followers Count — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count followers for each user.

## Follow the approach

Group follower rows by user ID and count them.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT user_id, COUNT(1) AS followers_count`. |
| 4 | Names the input table or derived result using `FROM Followers`. |
| 5 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 6 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1700-1799/1729.Find%20Followers%20Count/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
