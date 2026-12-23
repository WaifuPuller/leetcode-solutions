# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Receive the two strings. |
| 3 | Compare both orders of joining the strings. |
| 4 | No shared repeating block can exist. |
| 5 | Store the two lengths. |
| 6 | Repeat until the second length is zero. |
| 7 | Replace the pair with the divisor and remainder. |
| 8 | Take the first a characters as the answer. |

## Follow the example

For "ABAB" and "AB", both concatenations are "ABABAB". The lengths are 4 and 2. 4 % 2 is 0, so the greatest common divisor is 2. The first two characters are "AB". For "AB" and "AC", concatenations differ, so return "".
