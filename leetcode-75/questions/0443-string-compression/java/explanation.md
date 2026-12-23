# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning the compressed length. |
| 3 | Initialize the read and write positions. |
| 4 | Continue while unread characters remain. |
| 5 | Remember the group start. |
| 6 | Save the group character. |
| 7 | Advance through matching characters. |
| 8 | Calculate the group size. |
| 9 | Write the character and advance the output position. |
| 10 | Check whether a count must be written. |
| 11 | Convert the count to decimal text. |
| 12 | Visit each digit. |
| 13 | Write the digit and advance the output position. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |
| 17 | Return the compressed length. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |

## Follow the example

For [a,a,b,b,c,c,c], read two a characters and write a,2. Then write b,2 and c,3. Return 6.
