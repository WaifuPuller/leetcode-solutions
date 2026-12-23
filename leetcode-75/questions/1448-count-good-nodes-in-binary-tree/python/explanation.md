# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Define a helper with the largest ancestor value. |
| 4 | Stop at an empty node. |
| 5 | Empty nodes contribute zero. |
| 6 | Count this node if it meets the condition. |
| 7 | Update the maximum for descendants. |
| 8 | Add good nodes from both children. |
| 9 | Start with no lower bound on the root. |

## Follow the example

For root 3 with children 1 and 4, root and 4 are good. The answer is 2.
