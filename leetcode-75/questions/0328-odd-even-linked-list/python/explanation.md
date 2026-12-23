# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty list. |
| 4 | Return the empty head. |
| 5 | Start the odd chain. |
| 6 | Start the even chain. |
| 7 | Save the first even node for reconnection. |
| 8 | Continue while another odd node exists. |
| 9 | Link the next odd node. |
| 10 | Advance the odd tail. |
| 11 | Link the next even node. |
| 12 | Advance the even tail. |
| 13 | Connect the odd chain to the even chain. |
| 14 | Return the head. |

## Follow the example

For 1→2→3→4→5, odd nodes form 1→3→5 and even nodes form 2→4. Connect them as 1→3→5→2→4.
