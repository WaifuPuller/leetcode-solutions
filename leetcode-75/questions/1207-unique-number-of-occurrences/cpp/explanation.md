# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Create a map from numbers to counts. |
| 5 | Count each number. |
| 6 | Remember frequencies already encountered. |
| 7 | Visit each number and its count. |
| 8 | Insertion fails when the count is already present. |
| 9 | Close the current block or class. |
| 10 | All counts were different. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For [1,2,2,1,1,3], counts are 3, 2 and 1. All three differ, so return true.
