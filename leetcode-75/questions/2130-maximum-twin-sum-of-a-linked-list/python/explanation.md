# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Start the midpoint pointer at the head. |
| 4 | Start the fast pointer. |
| 5 | Find the second half. |
| 6 | Move slow once. |
| 7 | Move fast twice. |
| 8 | Start reversing with an empty prefix. |
| 9 | Reverse the second half one node at a time. |
| 10 | Save the next node. |
| 11 | Point the node backward. |
| 12 | Advance the reversed head. |
| 13 | Continue at the saved node. |
| 14 | Initialize the best sum. |
| 15 | Visit each reversed twin. |
| 16 | Update the largest pair sum. |
| 17 | Advance the first-half pointer. |
| 18 | Advance the reversed-half pointer. |
| 19 | Return the maximum. |

## Follow the example

For 5→4→2→1, reverse 2→1 into 1→2. The sums are 5+1=6 and 4+2=6.
