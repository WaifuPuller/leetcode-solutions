# 975. Odd Even Jump

[Open on LeetCode](https://leetcode.com/problems/odd-even-jump/)

## The problem

Count starting indices from which alternating odd and even jumps can reach the final index. An odd jump chooses the smallest value at least the current value to the right, and an even jump chooses the largest value at most the current value. Ties use the smallest index.

## Start with the basics

A monotonic stack can find the next larger index in an ordering. Dynamic programming records whether a position can reach the end when the next jump is odd or even.

## Algorithm

Sort indices by value ascending, breaking ties by index. A stack builds the next higher jump for each index. Repeat with values descending for lower jumps. Scan indices backward, using the destination's opposite-parity result.

## Example

For [10,13,12,14,15], index 3 jumps to index 4 on an odd jump. Index 4 is already at the end. These are the two successful starting indices.

## Cost

Sorting takes O(n log n) time. Building jump arrays and scanning the dynamic programming states take O(n) time and O(n) space.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/odd-even-jump/submissions/2226494372/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/odd-even-jump/submissions/2226493395/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/odd-even-jump/submissions/2226491681/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/odd-even-jump/submissions/2226490022/)
