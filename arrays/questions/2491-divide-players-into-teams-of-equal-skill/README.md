# 2491. Divide Players Into Teams of Equal Skill

[Open the problem on LeetCode](https://leetcode.com/problems/divide-players-into-teams-of-equal-skill/)

## What the problem asks

Pair all players so every pair has the same sum of skills. Return the sum of products of skills within pairs, or -1 if such pairing is impossible.

## Step-by-step solution

1. Sort the skills. If equal-sum pairing is possible, the smallest and largest must pair, fixing the target sum.
2. Pair the next smallest with the next largest, moving inward.
3. If any pair has a different sum, return -1. Otherwise add its product to chemistry.
4. Return the accumulated chemistry after all pairs.

## Worked example

For [3,2,5,1,3,4], sorted skills are [1,2,3,3,4,5]. Pairs (1,5), (2,4), (3,3) all sum to 6. Their products sum to 5+8+9=22.

## Time and space

Sorting takes O(n log n) time, followed by an O(n) scan. Sorting workspace depends on the language implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
