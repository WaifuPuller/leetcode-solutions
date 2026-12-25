# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning a pair count. |
| 3 | Create a map from numbers to unused counts. |
| 4 | Initialize the pair count. |
| 5 | Visit each number. |
| 6 | Calculate its complement. |
| 7 | Check for an unused complement, using zero when absent. |
| 8 | Use one stored copy. |
| 9 | Count the new pair. |
| 10 | Handle the case with no available complement. |
| 11 | Store another unused copy of this number. |
| 12 | Close the current block or class. |
| 13 | Close the current block or class. |
| 14 | Return the pair count. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

For [1,2,3,4] and k = 5, store 1 and 2. The 3 matches 2, then 4 matches 1. Two pairs are formed.
