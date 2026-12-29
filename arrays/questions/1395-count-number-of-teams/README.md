# 1395. Count Number of Teams

[Open the problem on LeetCode](https://leetcode.com/problems/count-number-of-teams/)

## What the problem asks

Choose three soldiers in their original order. Their distinct ratings must increase throughout or decrease throughout. Count all such teams.

## Step-by-step solution

1. Treat each soldier in turn as the middle of a team.
2. Count ratings smaller and larger than the middle on its left and on its right.
3. An increasing team combines a smaller left rating with a larger right rating. A decreasing team combines a larger left rating with a smaller right rating.
4. Multiply the independent counts for each direction and add both products to the total.

## Worked example

For [2,5,3,4,1], choosing rating 3 as middle gives one smaller left (2), one larger left (5), one larger right (4), and one smaller right (1). This contributes 1 × 1 + 1 × 1 = 2 teams.

## Time and space

O(n²) time because each middle scans the other ratings. O(1) extra space for counters.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
