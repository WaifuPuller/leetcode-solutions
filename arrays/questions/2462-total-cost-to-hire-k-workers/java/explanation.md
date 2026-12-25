# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Order workers by cost and index. |
| 4 | Track unseen workers. |
| 5 | Load the left window. |
| 6 | Load the right window without overlap. |
| 7 | Accumulate costs in a wide integer. |
| 8 | Define the method and its parameters. |
| 9 | Select the cheapest eligible worker. |
| 10 | Add the cost. |
| 11 | Define the method and its parameters. |
| 12 | Check whether the worker came from the left. |
| 13 | Refill the left window. |
| 14 | Move the left boundary. |
| 15 | Otherwise handle the other case. |
| 16 | Refill the right window. |
| 17 | Move the right boundary. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |
| 21 | Return the total cost. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |

## Follow the example

For costs [5,1,3,4,2], candidates = 2 and k = 2, the initial choices are indices 0,1,3,4. Hire cost 1, then load index 2. Hire cost 2. The total is 3.
