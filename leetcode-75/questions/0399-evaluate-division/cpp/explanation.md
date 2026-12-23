# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Map variables to weighted neighbors. |
| 5 | Read each equation. |
| 6 | Extract its variables. |
| 7 | Add the forward ratio. |
| 8 | Add the reciprocal ratio. |
| 9 | Close the current block or class. |
| 10 | Create the answer list. |
| 11 | Read each query. |
| 12 | Extract numerator and denominator. |
| 13 | Check for unknown variables. |
| 14 | Record an unavailable ratio. |
| 15 | Skip this query. |
| 16 | Close the current block or class. |
| 17 | Create a stack of variables and products. |
| 18 | Track visited variables. |
| 19 | Push the numerator with product one. |
| 20 | Mark it visited. |
| 21 | Default to unavailable. |
| 22 | Search reachable variables. |
| 23 | Read the next entry. |
| 24 | Remove it from the stack. |
| 25 | Extract the variable. |
| 26 | Extract its path product. |
| 27 | Check for the denominator. |
| 28 | Save the ratio. |
| 29 | Stop the search. |
| 30 | Close the current block or class. |
| 31 | Read weighted neighbors. |
| 32 | Visit each variable once. |
| 33 | Push the neighbor with the multiplied ratio. |
| 34 | Close the current block or class. |
| 35 | Close the current block or class. |
| 36 | Close the current block or class. |
| 37 | Record the result. |
| 38 | Close the current block or class. |
| 39 | Return all results. |
| 40 | Close the current block or class. |
| 41 | Close the current block or class. |

## Follow the example

If a/b=2 and b/c=3, the path a→b→c gives a/c=6. The reverse c/a is 1/6.
