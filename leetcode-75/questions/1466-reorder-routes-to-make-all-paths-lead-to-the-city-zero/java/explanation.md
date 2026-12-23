# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create adjacency lists. |
| 4 | Initialize each city's list. |
| 5 | Read each directed road. |
| 6 | Mark the outward direction with cost one. |
| 7 | Mark the reverse direction with cost zero. |
| 8 | Close the current block or class. |
| 9 | Allocate visited flags. |
| 10 | Create a traversal stack. |
| 11 | Mark city zero visited. |
| 12 | Push city zero. |
| 13 | Initialize the reversal count. |
| 14 | Process pending cities. |
| 15 | Remove a city. |
| 16 | Read each neighboring edge. |
| 17 | Check whether the neighbor is new. |
| 18 | Mark it visited. |
| 19 | Add its reversal cost. |
| 20 | Schedule it. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |
| 24 | Return the reversal count. |
| 25 | Close the current block or class. |
| 26 | Close the current block or class. |

## Follow the example

For roads 0→1 and 2→1, only 0→1 must reverse. The answer is 1.
