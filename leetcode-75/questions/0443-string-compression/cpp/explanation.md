# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning the compressed length. |
| 4 | Initialize the read and write positions. |
| 5 | Continue while unread characters remain. |
| 6 | Remember the group start. |
| 7 | Save the group character. |
| 8 | Advance through matching characters. |
| 9 | Calculate the group size. |
| 10 | Write the character and advance the output position. |
| 11 | Check whether a count must be written. |
| 12 | Convert the count to decimal text. |
| 13 | Write each digit and advance the output position. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |
| 16 | Return the compressed length. |
| 17 | Close the current block or class. |
| 18 | Close the current block or class. |

## Follow the example

For [a,a,b,b,c,c,c], read two a characters and write a,2. Then write b,2 and c,3. Return 6.
