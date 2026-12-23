# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Store surviving asteroids in order. |
| 4 | Read each incoming asteroid. |
| 5 | Assume the incoming asteroid survives. |
| 6 | Resolve a possible head-on collision. |
| 7 | Check whether the stack top is smaller. |
| 8 | Remove the destroyed top and continue. |
| 9 | The top is at least as large. |
| 10 | Check for equal sizes. |
| 11 | Remove the top when both explode. |
| 12 | The incoming asteroid is destroyed. |
| 13 | Check whether the incoming asteroid survived. |
| 14 | Save the survivor. |
| 15 | Return the surviving asteroids. |

## Follow the example

For [5,10,-5], -5 meets 10 and disappears. The survivors are [5,10].
