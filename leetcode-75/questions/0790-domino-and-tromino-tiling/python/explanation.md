# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Handle the three initial board sizes. |
| 4 | Look up f(n). |
| 5 | Store f(0), f(1), and f(2). |
| 6 | Build counts through width n. |
| 7 | Apply the recurrence and shift. |
| 8 | Return the count for width n. |

## Follow the example

For n=3, f(3)=2×f(2)+f(0)=2×2+1=5. For n=4, f(4)=2×5+1=11.
