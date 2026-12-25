# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Receive the row and the number of flowers needed. |
| 3 | Visit each position from left to right. |
| 4 | Check whether enough flowers have been planted. |
| 5 | Finish early when the goal is met. |
| 6 | The left edge has no neighbor to block planting. |
| 7 | Check the right neighbor or edge. |
| 8 | Plant only when all three checks pass. |
| 9 | Mark the new flower. |
| 10 | Reduce the number still needed. |
| 11 | Report whether the goal was met. |

## Follow the example

For [1, 0, 0, 0, 1] and n = 1, index 1 is blocked by index 0. Index 2 has empty neighbors, so plant there and the remaining count becomes 0. Return true.
