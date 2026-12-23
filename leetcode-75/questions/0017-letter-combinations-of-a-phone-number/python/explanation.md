# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | An empty input has no combinations. |
| 4 | Return an empty list. |
| 5 | Map digit values to letters. |
| 6 | Store completed strings. |
| 7 | Explore choices after the current prefix. |
| 8 | Check whether every digit was used. |
| 9 | Save the completed string. |
| 10 | Stop this branch. |
| 11 | Try each letter for this digit. |
| 12 | Extend the prefix and explore. |
| 13 | Start before the first digit. |
| 14 | Return all completed strings. |

## Follow the example

For digits 23, digit 2 gives a,b,c and digit 3 gives d,e,f. Starting with a produces ad, ae, af. Repeating for b and c produces nine strings.
