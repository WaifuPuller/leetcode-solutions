# 722. Remove Comments

[Open on LeetCode](https://leetcode.com/problems/remove-comments/)

## The problem

Remove line and block comments from a list of source lines under the problem's comment rules.

## Concepts from the beginning

Scan characters while tracking whether a block comment is open. Preserve text outside comments.

## Step by step

1. Read each line character by character.
2. Skip from // to the line end outside a block.
3. Skip from /* through */ even across lines.
4. Emit accumulated text when outside a block at the line end.

## Walk through an example

For ["a/*x*/b", "c//x"], return ["ab","c"].

## Cost and implementation details

O(total characters) time and O(total characters) output space.

Text on either side of a multiline block joins into one output line.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/remove-comments/submissions/2224713144/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/remove-comments/submissions/2224713275/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/remove-comments/submissions/2224713399/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/remove-comments/submissions/2224713575/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0722.Remove%20Comments/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
