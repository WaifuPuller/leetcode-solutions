# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Put names in dictionary order. |
| 4 | Store suggestions for every prefix. |
| 5 | Define the method and its parameters. |
| 6 | Build the current prefix. |
| 7 | Set the binary search range. |
| 8 | Define the method and its parameters. |
| 9 | Inspect the middle product. |
| 10 | Skip names before the prefix. |
| 11 | Keep the first possible match. |
| 12 | Close the current block or class. |
| 13 | Collect up to three suggestions. |
| 14 | Save consecutive matches. |
| 15 | Save suggestions for this prefix. |
| 16 | Close the current block or class. |
| 17 | Return suggestions for every prefix. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |

## Follow the example

For products [mobile,mouse,moneypot,monitor,mousepad] and search mouse, prefix mou matches mouse and mousepad. Prefix m also includes mobile, moneypot and monitor first.
