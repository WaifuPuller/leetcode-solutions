# 1300. Sum of Mutated Array Closest to Target

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-mutated-array-closest-to-target/)

## What the problem asks

Choose a value called a cap. Replace every array number larger than the cap with the cap. Find the cap whose resulting sum is closest to the target. If two caps tie, choose the smaller one.

## How to solve it

1. Write a helper that computes the capped sum by adding the smaller of each number and the cap.
2. As the cap grows, the sum never decreases. Binary search between zero and the largest array value for the first cap whose sum reaches the target, or the upper bound if none reaches it.
3. At each step, if the middle cap gives a sum below target, move the lower bound above it. Otherwise move the upper bound to the middle.
4. Compare the final cap with the previous cap if it exists. Choose the previous cap when its distance is smaller or equal, which handles ties.
5. Return the chosen cap. If the original sum is below target, the largest array value is the smallest cap that leaves the whole array unchanged.

## Walkthrough

For [4,9,3] and target 10, cap 3 gives 9 and cap 4 gives 11. Both are one away, so return 3.

## Complexity

For n elements and maximum value M, time is O(n log(M + 1)) and extra space is O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
