# 638. Shopping Offers

[Open on LeetCode](https://leetcode.com/problems/shopping-offers/)

## The problem

Find the cheapest way to buy required quantities using individual prices and optional bundles.

## Concepts from the beginning

For each remaining-needs state, compare buying items individually with every bundle that fits. Cache the minimum cost.

## Step by step

1. Compute the direct purchase cost for the current needs.
2. Try each bundle whose quantities do not exceed the needs.
3. Subtract the bundle quantities and recursively price the remainder.
4. Cache and return the smallest cost.

## Walk through an example

For price [2,5], bundle [3,0,5] and needs [3,2], the total is 5+10=15.

## Cost and implementation details

Time depends on the number of reachable needs states and offers. Space is proportional to cached states.

Python uses a tuple of remaining quantities as the cache key. Other versions encode quantities in an integer.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shopping-offers/submissions/2224681375/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shopping-offers/submissions/2224681524/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shopping-offers/submissions/2224681658/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shopping-offers/submissions/2224681823/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0638.Shopping%20Offers/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
