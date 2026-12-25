# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Return whether planting is possible. |
| 4 | Visit each position in order. |
| 5 | Stop when enough flowers are planted. |
| 6 | Check the left edge or neighbor. |
| 7 | Check the right edge or neighbor. |
| 8 | Require all three positions to be free. |
| 9 | Mark this position as planted. |
| 10 | Subtract one from the number needed. |
| 11 | End the planting condition. |
| 12 | End the scan. |
| 13 | Return whether all flowers were planted. |
| 14 | End the method. |
| 15 | End the class. |

## Follow the example

For [1, 0, 0, 0, 1] and n = 1, index 1 is blocked by index 0. Index 2 has empty neighbors, so plant there and the remaining count becomes 0. Return true.
