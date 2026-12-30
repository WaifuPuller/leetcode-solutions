# 2470. Number of Subarrays With LCM Equal to K

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-subarrays-with-lcm-equal-to-k/)

## What the problem asks

Count contiguous nonempty slices whose least common multiple (LCM) is exactly k. The LCM is the smallest positive number divisible by every value in the slice.

## Step-by-step solution

1. Choose each possible left endpoint.
2. Extend the slice one value at a time, updating its LCM using a / gcd(a,b) × b. The greatest common divisor (GCD) is the largest number dividing both values.
3. If the current LCM does not divide k, stop extending. Any later LCM will be a multiple of it and cannot equal k.
4. Count each extension whose LCM equals k.

## Worked example

For [3,6,2,7,1] and k = 6, the valid slices are [3,6], [3,6,2], [6], and [6,2]. The answer is 4.

## Time and space

At most O(n²) extensions, each with an O(log M) GCD, where M bounds the values involved. Extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
