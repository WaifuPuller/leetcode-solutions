# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Default to no warmer day. |
| 5 | Store unresolved day indices. |
| 6 | Define the method and its parameters. |
| 7 | Define the method and its parameters. |
| 8 | Read the resolved day. |
| 9 | Remove it from the stack. |
| 10 | Record the waiting time. |
| 11 | Close the current block or class. |
| 12 | Save today's unresolved index. |
| 13 | Close the current block or class. |
| 14 | Return the waiting times. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

For [73,74,75,71,69,72], day 1 resolves day 0 in one day. Day 5 resolves days 4 and 3 in one and two days. The result is [1,1,0,2,1,0].
