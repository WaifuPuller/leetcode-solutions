# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Store outer text at each nesting level. |
| 4 | Store the corresponding repetition counts. |
| 5 | Initialize current text. |
| 6 | Initialize the number being read. |
| 7 | Read characters in order. |
| 8 | Accumulate a multi-digit count. |
| 9 | Enter a bracketed level. |
| 10 | Save the outer text. |
| 11 | Save its repetition count. |
| 12 | Start a new inner text. |
| 13 | Reset the count. |
| 14 | Finish the current bracketed level. |
| 15 | Recover the repetition count. |
| 16 | Start with the saved outer text. |
| 17 | Append the inner text the required number of times. |
| 18 | Use the combined text at the outer level. |
| 19 | Append a literal letter. |
| 20 | Close the current block or class. |
| 21 | Return the decoded string. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |

## Follow the example

For 3[a2[c]], the inner 2[c] becomes cc. Then a plus cc becomes acc, repeated three times to give accaccacc.
