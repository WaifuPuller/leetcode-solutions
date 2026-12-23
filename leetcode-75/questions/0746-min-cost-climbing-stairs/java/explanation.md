# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Reaching either starting position is free. |
| 4 | Define the method and its parameters. |
| 5 | Choose the cheaper final move. |
| 6 | Shift the previous cost backward. |
| 7 | Store the cost for position i. |
| 8 | Close the current block or class. |
| 9 | Return the cost to reach the top. |
| 10 | Close the current block or class. |
| 11 | Close the current block or class. |

## Follow the example

For cost [10,15,20], reaching position 2 costs min(10,15)=10. Reaching the top at position 3 costs min(15,10+20)=15.
