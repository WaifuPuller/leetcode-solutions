# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Create adjacency lists of neighbor-cost pairs. |
| 5 | Read each directed road. |
| 6 | Record outward travel with cost one. |
| 7 | Record backward travel with cost zero. |
| 8 | Close the current block or class. |
| 9 | Allocate visited flags. |
| 10 | Create a traversal stack. |
| 11 | Mark city zero visited. |
| 12 | Push city zero. |
| 13 | Initialize the reversal count. |
| 14 | Process pending cities. |
| 15 | Read the next city. |
| 16 | Remove it from the stack. |
| 17 | Read neighboring edges. |
| 18 | Check whether the neighbor is new. |
| 19 | Mark it visited. |
| 20 | Add the reversal cost. |
| 21 | Schedule it. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |
| 24 | Close the current block or class. |
| 25 | Return the reversal count. |
| 26 | Close the current block or class. |
| 27 | Close the current block or class. |

## Follow the example

For roads 0→1 and 2→1, only 0→1 must reverse. The answer is 1.
