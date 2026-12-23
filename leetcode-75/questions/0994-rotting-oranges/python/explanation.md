# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import an efficient queue. |
| 2 | Define the class LeetCode calls. |
| 3 | Define the method and its input parameters. |
| 4 | Read grid dimensions. |
| 5 | Create a queue of rotten oranges. |
| 6 | Initialize the fresh count. |
| 7 | Scan rows. |
| 8 | Scan columns. |
| 9 | Identify a rotten orange. |
| 10 | Queue it as a source. |
| 11 | Identify a fresh orange. |
| 12 | Count it. |
| 13 | Initialize elapsed time. |
| 14 | Continue while rot can spread. |
| 15 | Process exactly one minute's sources. |
| 16 | Remove a rotten orange. |
| 17 | Try four directions. |
| 18 | Calculate neighbor coordinates. |
| 19 | Check for a fresh neighbor. |
| 20 | Mark it rotten immediately. |
| 21 | Decrease the fresh count. |
| 22 | Queue it for the next minute. |
| 23 | Advance the clock. |
| 24 | Return elapsed time or minus one. |

## Follow the example

For [[2,1,1],[1,1,0],[0,1,1]], the rot spreads for four minutes.
