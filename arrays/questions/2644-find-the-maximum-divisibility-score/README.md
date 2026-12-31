# 2644. Find the Maximum Divisibility Score

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-maximum-divisibility-score/)

## What the problem asks

For each divisor, count how many numbers in nums are divisible by it. Return the divisor with the largest count. When counts tie, return the smaller divisor.

## Step-by-step solution

1. Start with a best score of -1 so even a divisor with score zero can be selected.
2. For each divisor d, count values x for which `x % d == 0`. The remainder is zero when d divides x exactly.
3. Replace the best divisor when the score is higher, or when the score ties and d is smaller.
4. Return the best divisor after checking all candidates.

## Worked example

For `nums=[2,9,15,50]` and `divisors=[5,3,7,2]`, the scores are 2, 2, 0 and 2. The smallest divisor with score 2 is 2.

## Time and space

With n numbers and m divisors, time is O(nm). The counters use O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
