# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Handle the initial board sizes. |
| 5 | Store the three previous counts in wide integers. |
| 6 | Define the method and its parameters. |
| 7 | Apply the recurrence and take the remainder. |
| 8 | Shift the second count backward. |
| 9 | Shift the third count backward. |
| 10 | Store the new count. |
| 11 | Close the current block or class. |
| 12 | Return the count as an integer. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |

## Follow the example

For n=3, f(3)=2×f(2)+f(0)=2×2+1=5. For n=4, f(4)=2×5+1=11.
