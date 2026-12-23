# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Empty prefixes have no common characters. |
| 4 | Add one character of the first string. |
| 5 | An empty second prefix has length zero. |
| 6 | Visit each prefix of the second string. |
| 7 | Check whether the final characters match. |
| 8 | Extend the diagonal answer. |
| 9 | The final characters differ. |
| 10 | Skip one of them. |
| 11 | Save the completed row. |
| 12 | Return the answer for both full strings. |

## Follow the example

For abcde and ace, matching a, c, and e extend the common sequence to lengths 1, 2, and 3. The answer is 3.
