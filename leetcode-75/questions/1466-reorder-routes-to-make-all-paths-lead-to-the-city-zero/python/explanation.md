# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create an adjacency list for every city. |
| 4 | Read each directed road. |
| 5 | Record the outward direction with reversal cost one. |
| 6 | Record the reverse direction with cost zero. |
| 7 | Start at city zero. |
| 8 | Mark city zero visited. |
| 9 | Initialize the reversal count. |
| 10 | Process reachable cities. |
| 11 | Remove the next city. |
| 12 | Read each neighbor and its direction cost. |
| 13 | Visit each city once. |
| 14 | Mark the neighbor visited. |
| 15 | Count an outward road if necessary. |
| 16 | Schedule the neighbor. |
| 17 | Return the number of reversals. |

## Follow the example

For roads 0→1 and 2→1, only 0→1 must reverse. The answer is 1.
