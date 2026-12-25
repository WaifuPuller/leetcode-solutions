# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Bound the speed by one and the largest pile. |
| 4 | Search until the smallest feasible speed remains. |
| 5 | Try the middle speed. |
| 6 | Add rounded-up hours per pile. |
| 7 | Check whether the speed is fast enough. |
| 8 | Keep this speed and all smaller candidates. |
| 9 | The speed is too slow. |
| 10 | Search only faster speeds. |
| 11 | Return the smallest feasible speed. |

## Follow the example

For piles [3,6,7,11] and h = 8, speed 4 takes 1+2+2+3 = 8 hours. Speed 3 takes 1+2+3+4 = 10 hours, so the minimum is 4.
