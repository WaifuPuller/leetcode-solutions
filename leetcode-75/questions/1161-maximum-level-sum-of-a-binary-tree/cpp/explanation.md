# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Create a node queue. |
| 5 | Queue the root. |
| 6 | Initialize level and best sum. |
| 7 | Process levels in order. |
| 8 | Advance the level. |
| 9 | Reset the sum and save the level size. |
| 10 | Visit this level's nodes. |
| 11 | Read the next node. |
| 12 | Remove it from the queue. |
| 13 | Add its value. |
| 14 | Queue the left child if present. |
| 15 | Queue the right child if present. |
| 16 | Close the current block or class. |
| 17 | Keep a strictly better sum. |
| 18 | Save the sum. |
| 19 | Save its level. |
| 20 | Close the current block or class. |
| 21 | Close the current block or class. |
| 22 | Return the earliest best level. |
| 23 | Close the current block or class. |
| 24 | Close the current block or class. |

## Follow the example

For [1,7,0,7,-8], level sums are 1, 7 and -1. Return level 2.
