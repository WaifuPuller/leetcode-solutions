# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Reaching either starting position is free. |
| 4 | Visit positions through the top. |
| 5 | Choose the cheaper final move and shift. |
| 6 | Return the cost to reach the top. |

## Follow the example

For cost [10,15,20], reaching position 2 costs min(10,15)=10. Reaching the top at position 3 costs min(15,10+20)=15.
