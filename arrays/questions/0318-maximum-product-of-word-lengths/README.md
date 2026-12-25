# 318. Maximum Product of Word Lengths

[Open on LeetCode](https://leetcode.com/problems/maximum-product-of-word-lengths/)

## The problem

Choose two words that share no letters and maximize the product of their lengths.

## Concepts from the beginning

Represent each word's letters as a bit mask. Two masks have no shared letters when their bitwise AND is zero.

## Step by step

1. Create one mask per word, setting the bit for each lowercase letter.
2. Compare each word with every earlier word.
3. If the masks have no common bit, multiply the word lengths and update the best product.

## Walk through an example

For ['abc','de','a'], the masks for 'abc' and 'de' do not overlap, giving 3·2=6. The word 'a' overlaps 'abc'.

## Cost and implementation details

O(total letters + n²) time and O(n) mask space.

Bit zero represents a, bit one represents b, and so on.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-word-lengths/submissions/2224598088/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-word-lengths/submissions/2224598211/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-word-lengths/submissions/2224598331/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-word-lengths/submissions/2224598454/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0318.Maximum%20Product%20of%20Word%20Lengths/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
