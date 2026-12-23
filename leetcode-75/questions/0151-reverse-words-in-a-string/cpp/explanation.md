# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning a string. |
| 4 | Read words from the input string as a stream. |
| 5 | Create a list of words. |
| 6 | Create a temporary string for each word. |
| 7 | Read the next word, skipping whitespace, and save it. |
| 8 | Create the output string. |
| 9 | Visit words backward from the last position. |
| 10 | Add a separator only after some output exists. |
| 11 | Append the current word. |
| 12 | Close the current block or class. |
| 13 | Return the completed text. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |

## Follow the example

For "  hello   world  ", splitting gives ["hello", "world"]. Reversing gives ["world", "hello"]. Joining with a space gives "world hello".
