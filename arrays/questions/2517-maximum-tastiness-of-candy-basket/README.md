# 2517. Maximum Tastiness of Candy Basket

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-tastiness-of-candy-basket/)

## What the problem asks

Choose k candies to maximize the smallest difference between any two chosen prices. Candies are distinct items even when prices match.

## Step-by-step solution

1. Sort prices. The smallest pairwise difference in a sorted selection occurs between neighbors.
2. Binary search a candidate minimum gap between zero and the full price range.
3. Check a gap greedily: choose the first price, then each earliest price at least the gap from the last chosen price.
4. If at least k candies fit, the gap is possible. Search higher; otherwise search lower.
5. Return the largest feasible gap.

## Worked example

For [13,5,1,8,21,2] and k=3, choosing [5,13,21] gives gaps 8 and 8. No selection can achieve a larger minimum gap.

## Time and space

Sorting takes O(n log n). Each feasibility check takes O(n), and binary search uses O(log(R+1)) checks for price range R. Sorting workspace depends on the language; Python's slice also uses O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
