# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the counter class. |
| 2 | Store call times in FIFO order. |
| 3 | Make the method accessible. |
| 4 | Construct an empty counter. |
| 5 | Define the ping operation. |
| 6 | Append the new time. |
| 7 | Remove expired calls. |
| 8 | Return the number of calls left. |
| 9 | Close the current block or class. |
| 10 | Close the current block or class. |

## Follow the example

For calls at 1, 100, 3001, 3002, the answers are 1, 2, 3, 3. At 3002, time 1 is too old.
