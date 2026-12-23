# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving both strings. |
| 3 | Count how many characters of s have matched. |
| 4 | Visit characters of t in order. |
| 5 | Check that a character is still needed and matches. |
| 6 | Advance to the next needed character. |
| 7 | Return whether every character matched. |

## Follow the example

For "ace" and "abcde", match a, skip b, match c, skip d, match e. All three characters were matched, so return true.
