# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create the Radiant queue. |
| 4 | Create the Dire queue. |
| 5 | Store the original round length. |
| 6 | Visit each senator. |
| 7 | Queue a Radiant index. |
| 8 | Queue a Dire index. |
| 9 | Close the current block or class. |
| 10 | Continue while both parties have senators. |
| 11 | Remove the next index from each queue. |
| 12 | Reschedule Radiant if earlier. |
| 13 | Otherwise reschedule Dire. |
| 14 | Close the current block or class. |
| 15 | Return the remaining party. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For RD, R at index 0 bans D at index 1. The Dire queue becomes empty, so Radiant wins.
