# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible to LeetCode. |
| 3 | Receive strings and return a string. |
| 4 | Different concatenations rule out a shared block. |
| 5 | Store the two lengths as integers. |
| 6 | Repeat until the second length becomes zero. |
| 7 | Find the remainder after division. |
| 8 | Move the divisor into a. |
| 9 | Move the remainder into b. |
| 10 | End the loop. |
| 11 | Return a prefix containing a characters. |
| 12 | End the method. |
| 13 | End the class. |

## Follow the example

For "ABAB" and "AB", both concatenations are "ABABAB". The lengths are 4 and 2. 4 % 2 is 0, so the greatest common divisor is 2. The first two characters are "AB". For "AB" and "AC", concatenations differ, so return "".
