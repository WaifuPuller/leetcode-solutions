# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method that changes the list. |
| 3 | Initialize the read and write positions. |
| 4 | Continue while unread characters remain. |
| 5 | Remember where the group starts. |
| 6 | Save its character. |
| 7 | Scan while characters match. |
| 8 | Advance the read position. |
| 9 | Subtract positions to count the group. |
| 10 | Write one copy of the character. |
| 11 | Advance the write position. |
| 12 | Only write a count for repeated characters. |
| 13 | Convert the count to text and visit each digit. |
| 14 | Write the digit. |
| 15 | Advance the write position. |
| 16 | Return the number of written positions. |

## Follow the example

For [a,a,b,b,c,c,c], read two a characters and write a,2. Then write b,2 and c,3. Return 6.
