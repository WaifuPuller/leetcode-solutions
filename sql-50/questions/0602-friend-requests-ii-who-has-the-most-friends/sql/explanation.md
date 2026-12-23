# Friend Requests II Who Has the Most Friends — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the user with the most friends.

## Follow the approach

Combine both directions of each accepted friendship, count and sort.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT requester_id, accepter_id FROM RequestAccepted`. |
| 6 | Combines the results of two queries using `UNION ALL`. |
| 7 | Chooses the columns or expressions to return using `SELECT accepter_id, requester_id FROM RequestAccepted`. |
| 8 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Chooses the columns or expressions to return using `SELECT requester_id AS id, COUNT(1) AS num`. |
| 10 | Names the input table or derived result using `FROM T`. |
| 11 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 12 | Sorts the result rows using `ORDER BY 2 DESC`. |
| 13 | Restricts the number of returned rows using `LIMIT 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0602.Friend%20Requests%20II%20Who%20Has%20the%20Most%20Friends/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
