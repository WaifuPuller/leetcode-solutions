# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning a Boolean. |
| 3 | Use very large initial candidates larger than any int. |
| 4 | Visit each value in order. |
| 5 | Replace the first candidate when possible. |
| 6 | Otherwise replace the second candidate when possible. |
| 7 | A value larger than second completes the triplet. |
| 8 | Close the current block or class. |
| 9 | Return false when no triplet was found. |
| 10 | Close the current block or class. |
| 11 | Close the current block or class. |

## Follow the example

For [2, 1, 5, 0, 4, 6], first becomes 2 then 1. The 5 becomes second. The 0 replaces first and 4 replaces second. The 6 is larger than second, so a triplet exists.
