# 2741. Special Permutations

[Open the problem on LeetCode](https://leetcode.com/problems/special-permutations/)

## What the problem asks

undefined

## Step-by-step solution

Two numbers can be neighbors when one divides the other. Build a bitmask of allowed neighbors for each number.,A state dp[mask][last] counts valid arrangements using exactly the indices in mask and ending at last. Initialize each one-number arrangement to 1.,For each state, consider allowed neighbors not already in mask. Add its count to the state with that neighbor included.,Sum states that use every number, taking all counts modulo 1000000007.

## Worked example

For [2,3,6], 2 and 3 cannot be neighbors, but each can be next to 6. The valid orders are [2,6,3] and [3,6,2], giving 2.

## Time and space

There are O(n × 2^n) states and at most n transitions per state. Time O(n² × 2^n), space O(n × 2^n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
