# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Represent a worker by cost and index. |
| 5 | Order workers by cost and index. |
| 6 | Track unseen workers. |
| 7 | Load the left window. |
| 8 | Load the right window without overlap. |
| 9 | Accumulate costs in a wide integer. |
| 10 | Define the method and its parameters. |
| 11 | Read the cheapest eligible worker. |
| 12 | Remove the worker. |
| 13 | Add the hiring cost. |
| 14 | Define the method and its parameters. |
| 15 | Check which window lost a worker. |
| 16 | Refill the left window. |
| 17 | Move the left boundary. |
| 18 | Otherwise handle the other case. |
| 19 | Refill the right window. |
| 20 | Move the right boundary. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |
| 24 | Return the total cost. |
| 25 | Close the current block or class. |
| 26 | Close the current block or class. |

## Follow the example

For costs [5,1,3,4,2], candidates = 2 and k = 2, the initial choices are indices 0,1,3,4. Hire cost 1, then load index 2. Hire cost 2. The total is 3.
