# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Store the vowels as text. |
| 5 | Start the count at zero. |
| 6 | Visit the first k positions. |
| 7 | Count a vowel when find succeeds. |
| 8 | Close the current block or class. |
| 9 | Remember the first window's count. |
| 10 | Move the right edge through the remaining characters. |
| 11 | Count an entering vowel. |
| 12 | Remove a leaving vowel. |
| 13 | Keep the largest count. |
| 14 | Close the current block or class. |
| 15 | Return the largest count. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For "abciiidef" and k = 3, "abc" has 1 vowel, "bci" has 1, "cii" has 2, and "iii" has 3. No window can exceed 3.
