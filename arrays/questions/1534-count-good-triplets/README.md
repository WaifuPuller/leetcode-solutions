# 1534. Count Good Triplets

[Open the problem on LeetCode](https://leetcode.com/problems/count-good-triplets/)

## What the problem asks

Count triples of indices i < j < k that satisfy three limits on the absolute differences of their values.

## Step-by-step solution

1. Choose i, then choose j after i. Skip the pair if its difference exceeds a.
2. Choose k after j so each triple is considered exactly once.
3. Check the j-to-k difference against b and the i-to-k difference against c.
4. Increase the count when both checks pass. Return the count.

## Worked example

For [3,0,1,1,9,7] with a=7, b=2 and c=3, the triples of values (3,0,1), (3,0,1), (3,1,1) and (0,1,1) qualify. The two 1s occupy different positions.

## Time and space

Three nested loops take O(n³) time and O(1) extra space. The problem's small array bound makes this direct approach practical.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
