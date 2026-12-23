# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | An absent node contributes no depth. |
| 4 | Return zero for an empty tree. |
| 5 | Add this node to the deeper child path. |

## Follow the example

A root with a leaf on the left and a two-node branch on the right has depth 1+max(1,2)=3.
