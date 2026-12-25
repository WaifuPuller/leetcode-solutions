# 421. Maximum XOR of Two Numbers in an Array

[Open on LeetCode](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/)

## The problem

Find the largest bitwise XOR of two numbers.

## Concepts from the beginning

XOR produces a 1 where two binary digits differ. Build the answer from the highest bit down, checking whether two prefixes can produce each proposed value.

## Step by step

1. Start with answer and mask equal to zero.
2. Include the next bit in the mask and collect all masked prefixes into a set.
3. Try setting the current answer bit to one.
4. If two prefixes XOR to the candidate, keep that bit. Continue downward.

## Walk through an example

For [3,10,5,25,2,8], 5 XOR 25 is 28. The prefix checks keep the bits that can be achieved by a pair.

## Cost and implementation details

O(31n) expected time and O(n) space.

The Python versions use prefix sets to reduce object overhead. Java and C++ use a binary trie, which stores numbers one bit at a time.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/submissions/2224624930/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/submissions/2224625027/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/submissions/2224625127/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/submissions/2224625266/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0421.Maximum%20XOR%20of%20Two%20Numbers%20in%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
