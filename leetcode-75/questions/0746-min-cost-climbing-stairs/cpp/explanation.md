# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Reaching either starting position is free. |
| 5 | Define the method and its parameters. |
| 6 | Choose the cheaper final move. |
| 7 | Shift the previous cost backward. |
| 8 | Store the cost for position i. |
| 9 | Close the current block or class. |
| 10 | Return the cost to reach the top. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For cost [10,15,20], reaching position 2 costs min(10,15)=10. Reaching the top at position 3 costs min(15,10+20)=15.
