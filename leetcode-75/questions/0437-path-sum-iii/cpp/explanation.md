# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define a traversal with a wide prefix sum and frequency map. |
| 3 | Stop at an empty node. |
| 4 | Extend the prefix. |
| 5 | Count matching earlier prefixes. |
| 6 | Record the current prefix. |
| 7 | Count paths in both children. |
| 8 | Remove the current prefix on return. |
| 9 | Return the subtree count. |
| 10 | Close the current block or class. |
| 11 | Make the method accessible. |
| 12 | Define the method and its input parameters. |
| 13 | Create the prefix frequency map. |
| 14 | Count the empty prefix once. |
| 15 | Start the traversal. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For a chain 1→2→3 and target 3, prefixes are 1, 3, 6. Prefix 3 matches the initial zero and prefix 6 matches prefix 3. The paths are 1→2 and 3.
