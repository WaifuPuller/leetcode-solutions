# 2602. Minimum Operations to Make All Array Elements Equal

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-operations-to-make-all-array-elements-equal/)

## What the problem asks

For each target in queries, find the fewest steps to make every number in nums equal to that target. One step increases or decreases one number by 1. Each query starts from the original array.

## Step-by-step solution

1. Sort the numbers from smallest to largest. This does not change the total number of steps.
2. Build a prefix sum array. `prefix[k]` is the sum of the first `k` numbers, and `prefix[0]` is zero.
3. For target `q`, use binary search to find `k`, the first position with a number at least `q`. If none exists, use the array length `n`.
4. Numbers before `k` need `q - x` increases each. Their total is `q * k - prefix[k]`.
5. Numbers from `k` onward need `x - q` decreases each. Their total is `prefix[n] - prefix[k] - q * (n - k)`.
6. Add both totals and record the answer. Each element must move its exact distance to the target, so this total is minimal.

## Worked example

For `nums = [3, 1, 6, 8]`, sorting gives `[1, 3, 6, 8]` and prefix sums `[0, 1, 4, 10, 18]`. For target 5, `k = 2`. The left total is `5 * 2 - 4 = 6` and the right total is `18 - 4 - 5 * 2 = 4`. The answer is 10. For target 1, the total is `0 + 2 + 5 + 7 = 14`.

## Time and space

For n numbers and m queries, sorting takes O(n log n), building prefix sums takes O(n), and each binary search takes O(log n). Total time is O(n log n + m log n). The prefix sums and answers use O(n + m) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
