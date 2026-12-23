# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Default to no warmer day. |
| 4 | Store unresolved day indices. |
| 5 | Visit each day in order. |
| 6 | Resolve colder waiting days. |
| 7 | Remove the resolved day. |
| 8 | Record the waiting time. |
| 9 | Save today's unresolved index. |
| 10 | Return the waiting times. |

## Follow the example

For [73,74,75,71,69,72], day 1 resolves day 0 in one day. Day 5 resolves days 4 and 3 in one and two days. The result is [1,1,0,2,1,0].
