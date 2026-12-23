# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving the numbers and target. |
| 3 | Create a map of unused values to counts. |
| 4 | Start the pair count at zero. |
| 5 | Visit each number. |
| 6 | Calculate the value needed to reach k. |
| 7 | Check whether an unused complement exists. |
| 8 | Use one stored copy. |
| 9 | Count the new pair. |
| 10 | If no complement exists, store this number. |
| 11 | Increase its unused count. |
| 12 | Return the number of pairs. |

## Follow the example

For [1,2,3,4] and k = 5, store 1 and 2. The 3 matches 2, then 4 matches 1. Two pairs are formed.
