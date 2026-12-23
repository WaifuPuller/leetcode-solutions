# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import a queue with fast front removal. |
| 2 | Define the class LeetCode calls. |
| 3 | Define the method and its input parameters. |
| 4 | Create a queue of Radiant indices. |
| 5 | Create a queue of Dire indices. |
| 6 | Store the number of original positions. |
| 7 | Read each senator and its index. |
| 8 | Identify Radiant senators. |
| 9 | Queue the Radiant index. |
| 10 | Handle a Dire senator. |
| 11 | Queue the Dire index. |
| 12 | Continue while both parties remain. |
| 13 | Take the next Radiant turn. |
| 14 | Take the next Dire turn. |
| 15 | The earlier Radiant senator acts first. |
| 16 | Reschedule that senator one round later. |
| 17 | Otherwise Dire acts first. |
| 18 | Reschedule the Dire senator. |
| 19 | Return the surviving party. |

## Follow the example

For RD, R at index 0 bans D at index 1. The Dire queue becomes empty, so Radiant wins.
