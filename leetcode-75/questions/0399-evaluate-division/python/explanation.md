# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create a map from variables to weighted neighbors. |
| 4 | Read each equation and value. |
| 5 | Add the forward ratio. |
| 6 | Add the reciprocal ratio. |
| 7 | Create the answer list. |
| 8 | Read each query. |
| 9 | Check for unknown variables. |
| 10 | Record an unavailable ratio. |
| 11 | Skip to the next query. |
| 12 | Start with a product of one. |
| 13 | Mark the starting variable visited. |
| 14 | Default to an unavailable ratio. |
| 15 | Search reachable variables. |
| 16 | Read a variable and its accumulated ratio. |
| 17 | Check whether the destination was reached. |
| 18 | Save the ratio. |
| 19 | Stop searching this query. |
| 20 | Read weighted neighbors. |
| 21 | Visit each variable once. |
| 22 | Mark the neighbor visited. |
| 23 | Multiply the edge weight into the path ratio. |
| 24 | Record the query result. |
| 25 | Return all query results. |

## Follow the example

If a/b=2 and b/c=3, the path a→b→c gives a/c=6. The reverse c/a is 1/6.
