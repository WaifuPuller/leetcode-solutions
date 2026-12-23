# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import an efficient queue. |
| 2 | Define the class LeetCode calls. |
| 3 | Define the method and its input parameters. |
| 4 | Start with the root. |
| 5 | Initialize the level number. |
| 6 | Default to the first level. |
| 7 | Allow negative sums by starting at minus infinity. |
| 8 | Process levels in order. |
| 9 | Advance the level number. |
| 10 | Reset the level sum. |
| 11 | Visit the current level's nodes. |
| 12 | Remove a node. |
| 13 | Add its value. |
| 14 | Check the left child. |
| 15 | Queue it. |
| 16 | Check the right child. |
| 17 | Queue it. |
| 18 | Check for a strictly better sum. |
| 19 | Save the sum. |
| 20 | Save its level. |
| 21 | Return the earliest best level. |

## Follow the example

For [1,7,0,7,-8], level sums are 1, 7 and -1. Return level 2.
