# 1049. Last Stone Weight II

[Open the problem on LeetCode](https://leetcode.com/problems/last-stone-weight-ii/)

## What the problem asks

Smashing two stones leaves the difference of their weights. Find the smallest possible final weight when you may choose which stones to smash.

## How to solve it

1. Think of assigning each original stone a plus or minus sign. The final weight is the absolute difference between the two groups.
2. Find the largest subset sum no greater than half the total. This makes the two groups as balanced as possible.
3. possible[w] records whether some processed stones can make weight w. Start with possible[0] true.
4. For each stone, visit weights from high to low. This ensures a stone is used at most once.
5. Find the largest reachable weight and return total minus twice that weight.

## Walkthrough

For [2, 7, 4, 1, 8, 1], total is 23 and half rounded down is 11. A subset [7, 4] reaches 11, so the answer is 23 − 22 = 1.

## Complexity

Time O(n × total), space O(total), where total is the sum of weights.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
