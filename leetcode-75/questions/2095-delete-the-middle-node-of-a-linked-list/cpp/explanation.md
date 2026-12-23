# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Return an empty list for at most one node. |
| 5 | Start the slow pointer. |
| 6 | Start the fast pointer. |
| 7 | Track the node before slow. |
| 8 | Continue while fast can move twice. |
| 9 | Save the previous node. |
| 10 | Move slow once. |
| 11 | Move fast twice. |
| 12 | Close the current block or class. |
| 13 | Bypass the middle node. |
| 14 | Return the original head. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

For 1→3→4→7→1→2→6, slow reaches 7 when fast reaches the end. Link 4 directly to 1.
