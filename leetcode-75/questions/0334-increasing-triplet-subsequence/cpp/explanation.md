# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning a Boolean. |
| 4 | Initialize both candidates above the range of int values. |
| 5 | Visit each value in order. |
| 6 | Replace the first candidate when possible. |
| 7 | Otherwise replace the second candidate when possible. |
| 8 | A larger value completes the triplet. |
| 9 | Close the current block or class. |
| 10 | Return false if none was found. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For [2, 1, 5, 0, 4, 6], first becomes 2 then 1. The 5 becomes second. The 0 replaces first and 4 replaces second. The 6 is larger than second, so a triplet exists.
