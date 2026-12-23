# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Return an empty list for zero or one node. |
| 4 | Initialize the two pointers and previous node. |
| 5 | Move while fast can advance twice. |
| 6 | Save the node before slow. |
| 7 | Advance slow once. |
| 8 | Advance fast twice. |
| 9 | Close the current block or class. |
| 10 | Bypass the middle node. |
| 11 | Return the list head. |
| 12 | Close the current block or class. |
| 13 | Close the current block or class. |

## Follow the example

For 1→3→4→7→1→2→6, slow reaches 7 when fast reaches the end. Link 4 directly to 1.
