# 948. Bag of Tokens

[Open on LeetCode](https://leetcode.com/problems/bag-of-tokens/)

## The problem

Spend power to play a token face up and gain one score, or spend one score to play a token face down and gain its power. Maximize the score reached at any time.

## Start with the basics

Each token can be played once. Power pays for face-up plays. Score can pay for face-down plays. The best score may occur before all tokens are used.

## Algorithm

Sort tokens. Use the cheapest remaining token for a face-up play whenever possible. If it is unaffordable and score is positive, use the most expensive remaining token face down to regain power. Track the highest score reached.

## Example

For tokens [100,200,300,400] and power 200, play 100 face up for score 1. Play 400 face down to reach power 500, then play 200 and 300 face up. The best score is 2.

## Cost

Sorting takes O(n log n) time and the two-pointer scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort in place with implementation-dependent sorting space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/bag-of-tokens/submissions/2225812503/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/bag-of-tokens/submissions/2225813180/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/bag-of-tokens/submissions/2225813432/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/bag-of-tokens/submissions/2225813626/)
