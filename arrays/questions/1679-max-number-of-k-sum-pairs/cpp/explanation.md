# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning a pair count. |
| 4 | Create a hash map of unused counts. |
| 5 | Initialize the pair count. |
| 6 | Visit each number. |
| 7 | Calculate its complement. |
| 8 | Check for an unused complement. A missing map key starts at zero. |
| 9 | Use one stored copy. |
| 10 | Count the new pair. |
| 11 | Handle the case with no available complement. |
| 12 | Store another unused copy of this number. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |
| 15 | Return the pair count. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For [1,2,3,4] and k = 5, store 1 and 2. The 3 matches 2, then 4 matches 1. Two pairs are formed.
