# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Store surviving asteroids in a vector used as a stack. |
| 5 | Read each asteroid. |
| 6 | Assume it survives. |
| 7 | Check for a head-on collision. |
| 8 | Remove a smaller top. |
| 9 | Handle a top at least as large. |
| 10 | Remove the top when sizes tie. |
| 11 | Destroy the incoming asteroid. |
| 12 | Close the current block or class. |
| 13 | Close the current block or class. |
| 14 | Append a survivor. |
| 15 | Close the current block or class. |
| 16 | Return the survivors. |
| 17 | Close the current block or class. |
| 18 | Close the current block or class. |

## Follow the example

For [5,10,-5], -5 meets 10 and disappears. The survivors are [5,10].
