# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Create queues of senator indices. |
| 5 | Store the original round length. |
| 6 | Visit each senator. |
| 7 | Queue a Radiant index. |
| 8 | Queue a Dire index. |
| 9 | Close the current block or class. |
| 10 | Continue while both parties remain. |
| 11 | Read the next index from each queue. |
| 12 | Remove the Radiant candidate. |
| 13 | Remove the Dire candidate. |
| 14 | Reschedule Radiant if earlier. |
| 15 | Otherwise reschedule Dire. |
| 16 | Close the current block or class. |
| 17 | Return the surviving party. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |

## Follow the example

For RD, R at index 0 bans D at index 1. The Dire queue becomes empty, so Radiant wins.
