# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving the numbers. |
| 3 | Create one output slot per number, initially 1. |
| 4 | Start the left product at the multiplication identity, 1. |
| 5 | Visit positions from left to right. |
| 6 | Store the product of numbers before this position. |
| 7 | Include the current number for the next position. |
| 8 | Start the right product at 1. |
| 9 | Visit positions backward, ending at index zero. |
| 10 | Multiply the stored left product by the right product. |
| 11 | Include the current number for the next position to the left. |
| 12 | Return the output list. |

## Follow the example

For [1, 2, 3, 4], the left products are [1, 1, 2, 6]. Scanning backward, right products are 1, 4, 12, 24. Multiplying at matching positions gives [24, 12, 8, 6].
