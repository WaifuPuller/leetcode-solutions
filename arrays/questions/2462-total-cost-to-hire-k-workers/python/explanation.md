# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import minimum-heap operations. |
| 2 | Define the class used by LeetCode. |
| 3 | Define the method and its parameters. |
| 4 | Store pairs of cost and original index. |
| 5 | Track the unseen range. |
| 6 | Load the left candidate window. |
| 7 | Stop if every worker is loaded. |
| 8 | Avoid duplicate workers. |
| 9 | Add the left worker. |
| 10 | Move to the next unseen worker. |
| 11 | Load the right candidate window. |
| 12 | Stop when windows meet. |
| 13 | Avoid loading a worker twice. |
| 14 | Add the right worker. |
| 15 | Move inward. |
| 16 | Accumulate the hiring cost. |
| 17 | Hire exactly k workers. |
| 18 | Choose by cost and then index. |
| 19 | Pay the selected worker. |
| 20 | Refill only if unseen workers remain. |
| 21 | Determine whether the worker came from the left. |
| 22 | Load the next left worker. |
| 23 | Advance the left boundary. |
| 24 | The worker came from the right. |
| 25 | Load the next right worker. |
| 26 | Advance the right boundary. |
| 27 | Return the total hiring cost. |

## Follow the example

For costs [5,1,3,4,2], candidates = 2 and k = 2, the initial choices are indices 0,1,3,4. Hire cost 1, then load index 2. Hire cost 2. The total is 3.
