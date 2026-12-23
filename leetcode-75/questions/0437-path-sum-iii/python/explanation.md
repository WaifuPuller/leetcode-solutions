# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Count the empty prefix once. |
| 4 | Define a traversal with the current prefix sum. |
| 5 | Stop at an empty node. |
| 6 | An empty subtree adds no paths. |
| 7 | Extend the prefix through this node. |
| 8 | Count earlier prefixes that yield the target. |
| 9 | Record this prefix for descendants. |
| 10 | Count paths ending in either subtree. |
| 11 | Remove this prefix when leaving the branch. |
| 12 | Return the total for this subtree. |
| 13 | Start with a zero prefix. |

## Follow the example

For a chain 1→2→3 and target 3, prefixes are 1, 3, 6. Prefix 3 matches the initial zero and prefix 6 matches prefix 3. The paths are 1→2 and 3.
