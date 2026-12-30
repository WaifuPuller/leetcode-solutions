# 1995. Count Special Quadruplets

[Open the problem on LeetCode](https://leetcode.com/problems/count-special-quadruplets/)

## What the problem asks

Count groups of four indices a, b, c, d in increasing order such that nums[a]+nums[b]+nums[c] equals nums[d]. Different index groups count separately.

## Step-by-step solution

1. Start count at zero.
2. Choose a, then choose b after a, c after b, and d after c. This guarantees the indices are distinct and ordered.
3. Add the first three values and compare their sum with the fourth.
4. Increase count when they match. Return count after checking every group.

## Worked example

For nums=[1,2,3,6], the only index group is (0,1,2,3). Since 1+2+3=6, the answer is 1.

## Time and space

Four nested loops take O(n⁴) time in the worst case. Only loop indices and a counter are stored, so extra space is O(1). The limit n≤50 makes this direct approach practical.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
