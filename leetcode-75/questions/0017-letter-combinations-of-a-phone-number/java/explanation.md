# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Explore choices after the current prefix. |
| 3 | Define the method and its parameters. |
| 4 | Save the completed string. |
| 5 | Stop this branch. |
| 6 | Close the current block or class. |
| 7 | Define the method and its parameters. |
| 8 | Add the next letter. |
| 9 | Explore the extended prefix. |
| 10 | Undo the choice before trying another. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |
| 13 | Define the method and its parameters. |
| 14 | Store completed strings. |
| 15 | Handle an empty input. |
| 16 | Map digits to letters. |
| 17 | Start before the first digit. |
| 18 | Return all completed strings. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |

## Follow the example

For digits 23, digit 2 gives a,b,c and digit 3 gives d,e,f. Starting with a produces ad, ae, af. Repeating for b and c produces nine strings.
