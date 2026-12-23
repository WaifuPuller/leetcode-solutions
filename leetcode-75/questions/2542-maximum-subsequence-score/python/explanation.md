# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import minimum-heap operations. |
| 2 | Define the class used by LeetCode. |
| 3 | Define the method and its parameters. |
| 4 | Order pairs by decreasing nums2. |
| 5 | Hold the largest chosen nums1 values. |
| 6 | Track their sum. |
| 7 | Start with a score of zero. |
| 8 | Visit each possible minimum. |
| 9 | Add the current nums1 value. |
| 10 | Update the sum. |
| 11 | Keep at most k values. |
| 12 | Remove the smallest value from the sum. |
| 13 | A complete selection is available. |
| 14 | Evaluate this threshold. |
| 15 | Return the largest score. |

## Follow the example

For nums1 = [1,3,3], nums2 = [3,1,2], k = 2, process pairs (1,3), (3,2), (3,1). The second step scores (1+3)*2 = 8. The last keeps 3 and 3 and scores 6, so the answer is 8.
