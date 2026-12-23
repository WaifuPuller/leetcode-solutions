# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Allocate the first row. |
| 5 | Initialize distances from the empty word. |
| 6 | Define the method and its parameters. |
| 7 | Allocate the next row. |
| 8 | Set the distance to the empty word. |
| 9 | Define the method and its parameters. |
| 10 | Copy the diagonal for a match. |
| 11 | Choose the cheapest edit. |
| 12 | Close the current block or class. |
| 13 | Save the completed row. |
| 14 | Close the current block or class. |
| 15 | Return the full-word distance. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For horse to ros, replace h with r, delete the first r, then delete e. Three edits suffice. The table also shows no two-edit transformation exists.
