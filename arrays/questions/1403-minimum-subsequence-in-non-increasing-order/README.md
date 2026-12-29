# 1403. Minimum Subsequence in Non-Increasing Order

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-subsequence-in-non-increasing-order/)

## What the problem asks

Choose the fewest numbers whose sum is greater than the sum of the numbers left over. Return them in non-increasing order.

## Step-by-step solution

1. Sort numbers from largest to smallest. Taking the largest first maximizes the sum for each possible number of choices.
2. Compute the total of all numbers.
3. Add numbers to the chosen list one at a time. Stop when the chosen sum exceeds total minus chosen sum.
4. Return the chosen list, which is already in non-increasing order.

## Worked example

For [4,3,10,9,8], the total is 34. Choosing 10 and 9 gives 19, which exceeds the remaining 15. Return [10,9].

## Time and space

Sorting takes O(n log n) time. The scan takes O(n). The output and Python sorted copy take O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
