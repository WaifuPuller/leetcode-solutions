# 1533. Find the Index of the Large Integer

## The task

Find the index of the one unusually large value using only comparisons of equal-length subarray sums.

ArrayReader.length() gives the size. compareSub(l, r, x, y) compares inclusive ranges and returns -1, 0 or 1.

## Step by step

1. Maintain inclusive left and right bounds around the possible index. Compute the number of positions and split off two equally sized halves.
2. Compare the left half with the right half using compareSub. A positive result means the large value is in the left half. A negative result means it is in the right half.
3. If the sums match, the large value is the unpaired middle element. If only one candidate remains, return its index.

## Example

For [4, 4, 9, 4, 4], compare indices 0–1 with 3–4. Both sums are 8, so index 2 holds 9.

## Complexity

O(log n) comparisons and O(1) extra space.

## Solutions

- [python code](python/solution.py) · [Explanation](python/explanation.md)
- [python3 code](python3/solution.py) · [Explanation](python3/explanation.md)
- [java code](java/Solution.java) · [Explanation](java/explanation.md)
- [cpp code](cpp/solution.cpp) · [Explanation](cpp/explanation.md)

## Verification

These solutions are prepared and have not been accepted by LeetCode. This question requires Premium access to submit.

[LeetCode question](https://leetcode.com/problems/find-the-index-of-the-large-integer/)
