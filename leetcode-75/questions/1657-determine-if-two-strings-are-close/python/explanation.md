# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Allocate one counter per lowercase letter. |
| 4 | Allocate counters for the second word. |
| 5 | Read each character of the first word. |
| 6 | Convert the letter to an index and increment it. |
| 7 | Read each character of the second word. |
| 8 | Count the second word's letters. |
| 9 | Detect a letter present in only one word. |
| 10 | Different sets of letters cannot be transformed. |
| 11 | Compare the frequency multisets. |

## Follow the example

For abbccc and aaabcc, both use a, b, c and their sorted counts are [1,2,3]. The answer is true.
