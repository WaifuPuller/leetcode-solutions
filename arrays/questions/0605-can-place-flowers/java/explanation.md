# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Return whether planting is possible. |
| 3 | Visit each position in order. |
| 4 | Stop when no more flowers are needed. |
| 5 | Check the left edge or neighbor. |
| 6 | Check the right edge or neighbor. |
| 7 | Require the spot and both neighbors to be free. |
| 8 | Plant a flower at this position. |
| 9 | Subtract one from the number needed. |
| 10 | End the planting condition. |
| 11 | End the scan. |
| 12 | Return whether all flowers were planted. |
| 13 | End the method. |
| 14 | End the class. |

## Follow the example

For [1, 0, 0, 0, 1] and n = 1, index 1 is blocked by index 0. Index 2 has empty neighbors, so plant there and the remaining count becomes 0. Return true.
