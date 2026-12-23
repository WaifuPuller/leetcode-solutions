# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Count the required changes. |
| 4 | Inspect all relevant bit positions. |
| 5 | Extract the three bits. |
| 6 | Both input bits must become zero. |
| 7 | Count each one that must change. |
| 8 | A target one needs at least one input one. |
| 9 | Flip either input bit. |
| 10 | Return the total minimum. |

## Follow the example

For a=2 (010), b=6 (110), c=5 (101), the low bit needs one flip, the middle bit needs two, and the high bit needs none. The answer is 3.
