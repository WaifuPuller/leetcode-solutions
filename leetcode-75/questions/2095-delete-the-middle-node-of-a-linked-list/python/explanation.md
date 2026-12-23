# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | A list with at most one node becomes empty. |
| 4 | Return the empty list. |
| 5 | Start the middle pointer at the head. |
| 6 | Start the fast pointer at the head. |
| 7 | Remember the node before slow. |
| 8 | Continue while fast can move twice. |
| 9 | Save slow's current node. |
| 10 | Move slow one step. |
| 11 | Move fast two steps. |
| 12 | Bypass the middle node. |
| 13 | Return the original head. |

## Follow the example

For 1→3→4→7→1→2→6, slow reaches 7 when fast reaches the end. Link 4 directly to 1.
