# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create an empty list to use as a stack. |
| 4 | Read characters in order. |
| 5 | Check whether the current character is a star. |
| 6 | Remove the most recent surviving character. |
| 7 | Handle an ordinary character. |
| 8 | Save it at the end of the stack. |
| 9 | Join surviving characters into a string. |

## Follow the example

For leet**cod*e, the first two stars remove t and e. The later star removes d. The result is lecoe.
