# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Store outer text for each level. |
| 5 | Store the repeat counts. |
| 6 | Initialize current decoded text. |
| 7 | Initialize the numeric count. |
| 8 | Read each character. |
| 9 | Accumulate digits into a number. |
| 10 | Enter a bracketed level. |
| 11 | Save the outer text. |
| 12 | Save the repeat count. |
| 13 | Clear text for the inner level. |
| 14 | Reset the count. |
| 15 | Finish the current level. |
| 16 | Read the saved count. |
| 17 | Remove that count from the stack. |
| 18 | Recover outer text. |
| 19 | Remove that saved text. |
| 20 | Append the inner text repeatedly. |
| 21 | Continue with the combined text. |
| 22 | Append a literal letter. |
| 23 | Close the current block or class. |
| 24 | Return the decoded text. |
| 25 | Close the current block or class. |
| 26 | Close the current block or class. |

## Follow the example

For 3[a2[c]], the inner 2[c] becomes cc. Then a plus cc becomes acc, repeated three times to give accaccacc.
