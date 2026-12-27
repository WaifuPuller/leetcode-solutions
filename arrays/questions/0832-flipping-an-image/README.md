# 832. Flipping an Image

[Open on LeetCode](https://leetcode.com/problems/flipping-an-image/)

## The problem

Reverse every row of a square binary image, then replace each zero with one and each one with zero. Return the resulting image.

## Start with the basics

A matrix is a list of rows. Reversing a row swaps its first and last values, then its second and second-last values, and so on. Inverting a binary value switches 0 and 1.

## Algorithm

Use two indices at opposite ends of each row. Read both values, invert them with XOR 1, and write them to the opposite positions. Move the indices inward. The middle cell of an odd-length row is inverted once in effect.

## Example

For row [1,1,0], the outer values 1 and 0 become 1 and 0 in reversed, inverted order. The middle 1 becomes 0. The result is [1,0,0].

## Cost

An n by n image has n² cells. Time is O(n²). The algorithm uses O(1) extra space because it updates the image in place, excluding the returned image.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/flipping-an-image/submissions/2225685009/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/flipping-an-image/submissions/2225684671/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/flipping-an-image/submissions/2225684371/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/flipping-an-image/submissions/2225684092/)
