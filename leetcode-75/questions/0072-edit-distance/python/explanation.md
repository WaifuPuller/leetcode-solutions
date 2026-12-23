# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Distance from the empty first word to each prefix. |
| 4 | Process longer first-word prefixes. |
| 5 | Deleting all i characters reaches the empty word. |
| 6 | Process each second-word prefix. |
| 7 | Matching characters need no edit. |
| 8 | Copy the diagonal distance. |
| 9 | Different characters require an edit. |
| 10 | Choose deletion, insertion, or replacement. |
| 11 | Save the completed row. |
| 12 | Return the distance between the full words. |

## Follow the example

For horse to ros, replace h with r, delete the first r, then delete e. Three edits suffice. The table also shows no two-edit transformation exists.
