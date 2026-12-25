# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import an efficient queue. |
| 2 | Define the class LeetCode calls. |
| 3 | Define the method and its input parameters. |
| 4 | Read the maze dimensions. |
| 5 | Read the entrance coordinates. |
| 6 | Queue the entrance at distance zero. |
| 7 | Mark the entrance visited. |
| 8 | Process cells in distance order. |
| 9 | Remove a cell and its distance. |
| 10 | Try the four movement directions. |
| 11 | Calculate the neighbor coordinates. |
| 12 | Check bounds and whether the cell is open. |
| 13 | Check whether the neighbor is on the boundary. |
| 14 | Return its distance. |
| 15 | Mark the neighbor visited. |
| 16 | Queue it at the next distance. |
| 17 | Return minus one when no exit is reachable. |

## Follow the example

In a 3 by 3 open maze with entrance at the center, any adjacent boundary cell is one step away.
