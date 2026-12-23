# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import a queue with efficient removal from the front. |
| 2 | Define the class requested by LeetCode. |
| 3 | Define the method and its input parameters. |
| 4 | Create the queue when the counter is initialized. |
| 5 | Define the method and its input parameters. |
| 6 | Add the new call time. |
| 7 | Check whether the oldest call has expired. |
| 8 | Remove the expired call. |
| 9 | Return the number of recent calls. |

## Follow the example

For calls at 1, 100, 3001, 3002, the answers are 1, 2, 3, 3. At 3002, time 1 is too old.
