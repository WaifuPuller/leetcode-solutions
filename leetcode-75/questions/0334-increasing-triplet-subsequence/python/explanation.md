# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving the number list. |
| 3 | Start first at positive infinity so any number can replace it. |
| 4 | Start second at infinity too. |
| 5 | Visit values in their original order. |
| 6 | Check whether this value improves the first candidate. |
| 7 | Store the smaller or equal value. |
| 8 | Otherwise check whether it improves the second candidate. |
| 9 | Store this second candidate after a smaller first. |
| 10 | The remaining case is a value larger than both. |
| 11 | Return true because a triplet exists. |
| 12 | Return false if the scan never found a third value. |

## Follow the example

For [2, 1, 5, 0, 4, 6], first becomes 2 then 1. The 5 becomes second. The 0 replaces first and 4 replaces second. The 6 is larger than second, so a triplet exists.
