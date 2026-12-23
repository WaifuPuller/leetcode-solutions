# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Save outer text and repeat counts here. |
| 4 | Start with empty decoded text. |
| 5 | Start the repeat count at zero. |
| 6 | Read each character. |
| 7 | Recognize a digit. |
| 8 | Append the digit to the numeric count. |
| 9 | Detect the start of a bracketed level. |
| 10 | Save the outer level. |
| 11 | Start fresh inner text. |
| 12 | Reset the count for the next level. |
| 13 | Detect the end of a level. |
| 14 | Recover the outer text and repeat count. |
| 15 | Repeat and attach the inner text. |
| 16 | Handle a literal letter. |
| 17 | Append the letter. |
| 18 | Return the fully decoded text. |

## Follow the example

For 3[a2[c]], the inner 2[c] becomes cc. Then a plus cc becomes acc, repeated three times to give accaccacc.
