# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Store the five vowels for membership checks. |
| 4 | Start the count at zero. |
| 5 | Visit the first k positions. |
| 6 | Check whether this character is a vowel. |
| 7 | Count it when it is. |
| 8 | Remember the first window's count. |
| 9 | Move the right edge through the remaining characters. |
| 10 | Check the entering character. |
| 11 | Add its contribution. |
| 12 | Check the leaving character. |
| 13 | Remove its contribution. |
| 14 | Keep the largest count. |
| 15 | Return the largest count. |

## Follow the example

For "abciiidef" and k = 3, "abc" has 1 vowel, "bci" has 1, "cii" has 2, and "iii" has 3. No window can exceed 3.
