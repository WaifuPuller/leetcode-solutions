# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Read maze dimensions. |
| 4 | Create a queue of coordinates and distances. |
| 5 | Queue the entrance. |
| 6 | Mark it visited. |
| 7 | Store offsets for four directions. |
| 8 | Process cells in distance order. |
| 9 | Remove a cell. |
| 10 | Try each direction. |
| 11 | Calculate neighbor coordinates. |
| 12 | Skip walls and out-of-bounds cells. |
| 13 | Return the distance to a boundary exit. |
| 14 | Mark the neighbor visited. |
| 15 | Queue it at the next distance. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |
| 18 | Return minus one if no exit is reachable. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |

## Follow the example

In a 3 by 3 open maze with entrance at the center, any adjacent boundary cell is one step away.
