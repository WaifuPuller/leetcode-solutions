# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the data structure LeetCode creates. |
| 2 | Define a trie node. |
| 3 | Reserve one child per lowercase letter. |
| 4 | Mark complete words. |
| 5 | Close the current block or class. |
| 6 | Create the root. |
| 7 | Construct the empty trie. |
| 8 | Close the current block or class. |
| 9 | Define the method and its parameters. |
| 10 | Start at the root. |
| 11 | Define the method and its parameters. |
| 12 | Convert the letter to an array index. |
| 13 | Create a missing child. |
| 14 | Move to the child. |
| 15 | Close the current block or class. |
| 16 | Mark the word ending. |
| 17 | Close the current block or class. |
| 18 | Follow a path or return null. |
| 19 | Start at the root. |
| 20 | Define the method and its parameters. |
| 21 | Move to the next child. |
| 22 | Report a missing path. |
| 23 | Close the current block or class. |
| 24 | Return the final node. |
| 25 | Close the current block or class. |
| 26 | Define the method and its parameters. |
| 27 | Find the final node. |
| 28 | Require a complete word. |
| 29 | Close the current block or class. |
| 30 | Define the method and its parameters. |
| 31 | Check whether the path exists. |
| 32 | Close the current block or class. |
| 33 | Close the current block or class. |

## Follow the example

Insert apple. The path a-p-p-l-e exists and e is marked as an ending. Search for app is false, while startsWith app is true. Insert app and search becomes true.
