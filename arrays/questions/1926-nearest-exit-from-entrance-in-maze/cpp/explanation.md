# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Read maze dimensions. |
| 5 | Create a queue of cells and distances. |
| 6 | Queue the entrance. |
| 7 | Mark it visited. |
| 8 | Store offsets for four directions. |
| 9 | Process cells in distance order. |
| 10 | Read a cell. |
| 11 | Remove it from the queue. |
| 12 | Try each direction. |
| 13 | Calculate neighbor coordinates. |
| 14 | Skip walls and out-of-bounds cells. |
| 15 | Return the distance to a boundary exit. |
| 16 | Mark the neighbor visited. |
| 17 | Queue it at the next distance. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |
| 20 | Return minus one if no exit is reachable. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |

## Follow the example

In a 3 by 3 open maze with entrance at the center, any adjacent boundary cell is one step away.
