# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty list. |
| 4 | Initialize both tails and save the even head. |
| 5 | Continue while another odd node exists. |
| 6 | Link the next odd node. |
| 7 | Advance the odd tail. |
| 8 | Link the next even node. |
| 9 | Advance the even tail. |
| 10 | Close the current block or class. |
| 11 | Connect the odd chain to the even chain. |
| 12 | Return the head. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |

## Follow the example

For 1→2→3→4→5, odd nodes form 1→3→5 and even nodes form 2→4. Connect them as 1→3→5→2→4.
