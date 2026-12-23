# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Allocate a stack large enough for all asteroids. |
| 4 | Track how many survivors are stored. |
| 5 | Read each incoming asteroid. |
| 6 | Track whether it survives. |
| 7 | Resolve head-on collisions while possible. |
| 8 | Remove a smaller top. |
| 9 | Handle a top at least as large. |
| 10 | Remove the top on a tie. |
| 11 | Mark the incoming asteroid destroyed. |
| 12 | Close the current block or class. |
| 13 | Close the current block or class. |
| 14 | Push the survivor and increase the size. |
| 15 | Close the current block or class. |
| 16 | Return only the used portion of the stack. |
| 17 | Close the current block or class. |
| 18 | Close the current block or class. |

## Follow the example

For [5,10,-5], -5 meets 10 and disappears. The survivors are [5,10].
