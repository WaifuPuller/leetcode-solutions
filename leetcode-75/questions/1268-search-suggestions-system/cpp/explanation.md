# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Put names in dictionary order. |
| 5 | Store suggestions for every prefix. |
| 6 | Start with an empty prefix. |
| 7 | Define the method and its parameters. |
| 8 | Extend the prefix. |
| 9 | Find the first possible match. |
| 10 | Collect up to three suggestions. |
| 11 | Define the method and its parameters. |
| 12 | Save the matching name. |
| 13 | Move to the next product. |
| 14 | Close the current block or class. |
| 15 | Save suggestions for this prefix. |
| 16 | Close the current block or class. |
| 17 | Return suggestions for every prefix. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |

## Follow the example

For products [mobile,mouse,moneypot,monitor,mousepad] and search mouse, prefix mou matches mouse and mousepad. Prefix m also includes mobile, moneypot and monitor first.
