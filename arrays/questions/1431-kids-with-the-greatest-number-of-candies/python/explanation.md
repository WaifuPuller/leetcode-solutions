# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Receive the counts and extra amount. |
| 3 | Find the highest original count. |
| 4 | Create an empty list of answers. |
| 5 | Visit each child's count. |
| 6 | Store whether the new total reaches the maximum. |
| 7 | Return the answers in the original order. |

## Follow the example

For [2, 3, 5, 1, 3] with 3 extra candies, the maximum is 5. The totals would be 5, 6, 8, 4, 6. Comparing each with 5 gives [true, true, true, false, true].
