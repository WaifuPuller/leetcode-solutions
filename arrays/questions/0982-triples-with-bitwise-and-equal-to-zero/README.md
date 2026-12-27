# 982. Triples with Bitwise AND Equal To Zero

[Open on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/)

## Approach

Count the bitwise AND result for every ordered pair. Then compute subset sums over the 16-bit masks. For each third number x, the valid pair masks are exactly the submasks of the 16-bit complement of x. Add their counts.

## Example

For [1,2], six ordered triples have AND zero. The only invalid triples are (1,1,1) and (2,2,2).

## Cost

O(n² + 16 × 2^16) time and O(2^16) space. Indices may repeat.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
