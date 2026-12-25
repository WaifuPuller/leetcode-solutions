# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import binary search for the first possible match. |
| 2 | Define the class used by LeetCode. |
| 3 | Define the method and its parameters. |
| 4 | Put names in dictionary order. |
| 5 | Store suggestions and the current prefix. |
| 6 | Add one search character at a time. |
| 7 | Extend the prefix. |
| 8 | Find the first possible matching product. |
| 9 | Collect up to three suggestions. |
| 10 | Inspect the next three names. |
| 11 | Check the prefix. |
| 12 | Save the matching name. |
| 13 | Save suggestions for this prefix. |
| 14 | Return suggestions for every prefix. |

## Follow the example

For products [mobile,mouse,moneypot,monitor,mousepad] and search mouse, prefix mou matches mouse and mousepad. Prefix m also includes mobile, moneypot and monitor first.
