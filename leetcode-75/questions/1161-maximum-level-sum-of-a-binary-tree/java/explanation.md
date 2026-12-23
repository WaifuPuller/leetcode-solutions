# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create a node queue. |
| 4 | Queue the root. |
| 5 | Initialize the level and best sum. |
| 6 | Process levels in order. |
| 7 | Advance the level. |
| 8 | Reset the sum and save the level size. |
| 9 | Visit exactly this level's nodes. |
| 10 | Remove a node. |
| 11 | Add its value. |
| 12 | Queue the left child if present. |
| 13 | Queue the right child if present. |
| 14 | Close the current block or class. |
| 15 | Keep a strictly better sum. |
| 16 | Save the sum. |
| 17 | Save its level. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |
| 20 | Return the earliest best level. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |

## Follow the example

For [1,7,0,7,-8], level sums are 1, 7 and -1. Return level 2.
