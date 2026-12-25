# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Start with no profit or one purchased share. |
| 4 | Process each later day. |
| 5 | Read today's price. |
| 6 | Compare waiting with selling or buying using yesterday's states. |
| 7 | Return the best profit with no share held. |

## Follow the example

For prices [1,3,2,8,4,9] and fee 2, buy at 1 and sell at 8 for 5 profit. Buy at 4 and sell at 9 for 3 more. The total is 8.
