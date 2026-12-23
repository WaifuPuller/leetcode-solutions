# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Initialize the total and left sums. |
| 5 | Add all input numbers. |
| 6 | Visit each index in order. |
| 7 | Compare the left sum with the calculated right sum and return a match. |
| 8 | Include this value for the next position. |
| 9 | Close the current block or class. |
| 10 | Return -1 when no position matches. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For [1,7,3,6,5,6], total is 28. At index 3 the left sum is 11 and right sum is 11, so return 3.
