# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning an integer array. |
| 3 | Allocate one output slot per input number. |
| 4 | Start the left product at 1. |
| 5 | Scan from left to right. |
| 6 | Store the product before the current position. |
| 7 | Include this number in the next left product. |
| 8 | Close the current block or class. |
| 9 | Start the right product at 1. |
| 10 | Scan backward from the last position. |
| 11 | Multiply the left product by the product on the right. |
| 12 | Include this number in the next right product. |
| 13 | Close the current block or class. |
| 14 | Return the array of products. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

For [1, 2, 3, 4], the left products are [1, 1, 2, 6]. Scanning backward, right products are 1, 4, 12, 24. Multiplying at matching positions gives [24, 12, 8, 6].
