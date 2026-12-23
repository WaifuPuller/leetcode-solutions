# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Store answers and the current choices. |
| 4 | Explore numbers starting at start. |
| 5 | Check whether k numbers have been chosen. |
| 6 | Check their sum. |
| 7 | Copy the path into the answers. |
| 8 | Stop this branch at length k. |
| 9 | Try each unused larger number. |
| 10 | Later numbers are also too large. |
| 11 | Stop trying this branch. |
| 12 | Choose the number. |
| 13 | Explore larger numbers with the reduced sum. |
| 14 | Undo the choice. |
| 15 | Begin with all numbers available. |
| 16 | Return the valid combinations. |

## Follow the example

For k = 3 and n = 7, choose 1, then 2, then 4. The remaining sum becomes zero and the path [1,2,4] is saved.
