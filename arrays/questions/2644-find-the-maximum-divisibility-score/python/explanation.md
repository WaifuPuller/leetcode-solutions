# Find the Maximum Divisibility Score in Python

## Understanding the task

For each divisor, count how many numbers in nums are divisible by it. Return the divisor with the largest count. When counts tie, return the smaller divisor.

## Code walkthrough

1. Start with a best score of -1 so even a divisor with score zero can be selected.
2. For each divisor d, count values x for which `x % d == 0`. The remainder is zero when d divides x exactly.
3. Replace the best divisor when the score is higher, or when the score ties and d is smaller.
4. Return the best divisor after checking all candidates.

## Language notes

The generator yields 1 for each divisible value, and `sum` counts them.

## Worked example

For `nums=[2,9,15,50]` and `divisors=[5,3,7,2]`, the scores are 2, 2, 0 and 2. The smallest divisor with score 2 is 2.

## Time and space

With n numbers and m divisors, time is O(nm). The counters use O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/find-the-maximum-divisibility-score/submissions/2228602484/).
