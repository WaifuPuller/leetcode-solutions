# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the data structure LeetCode creates. |
| 2 | Initialize the root. |
| 3 | Store child dictionaries at the root. |
| 4 | Insert a complete word. |
| 5 | Start at the root. |
| 6 | Follow each letter. |
| 7 | Check whether the child exists. |
| 8 | Create a missing child. |
| 9 | Move to the child. |
| 10 | Mark the end of the word. |
| 11 | Follow a path and return its node or None. |
| 12 | Start at the root. |
| 13 | Follow each letter. |
| 14 | A missing child means the path does not exist. |
| 15 | Report the missing path. |
| 16 | Move to the child. |
| 17 | Return the node at the end of the path. |
| 18 | Search for a complete word. |
| 19 | Find its final node. |
| 20 | Require an end marker. |
| 21 | Search for a prefix. |
| 22 | Any existing path is a valid prefix. |

## Follow the example

Insert apple. The path a-p-p-l-e exists and e is marked as an ending. Search for app is false, while startsWith app is true. Insert app and search becomes true.
