# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the stateful class LeetCode creates. |
| 2 | Initialize the stack. |
| 3 | Store price and span pairs. |
| 4 | Calculate the span for today's price. |
| 5 | Count today. |
| 6 | Absorb earlier groups with no higher price. |
| 7 | Add the group's length. |
| 8 | Save the combined group. |
| 9 | Return today's span. |

## Follow the example

For prices 100,80,60,70,60,75,85, the spans are 1,1,1,2,1,4,6. At 75, the groups for 60 and 70 together cover three earlier days.
