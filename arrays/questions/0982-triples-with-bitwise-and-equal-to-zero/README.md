# 982. Triples with Bitwise AND Equal To Zero

[Open on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/)

## Approach

Count the bitwise AND result for every ordered pair. Then compute subset sums over the 16-bit masks. For each third number x, the valid pair masks are exactly the submasks of the 16-bit complement of x. Add their counts.

## Example

For [1,2], six ordered triples have AND zero. The only invalid triples are (1,1,1) and (2,2,2).

## Cost

O(n² + 16 × 2^16) time and O(2^16) space. Indices may repeat.

## Understand the bit masks

Write numbers in binary to see why the method works. For example, 1 is `01` and 2 is `10`. Their AND is `00` because they share no set bit. The code first counts all ordered pairs by their AND result.

For a third number x, a pair result is valid when none of its set bits occur in x. The 16-bit complement of x contains exactly the bits a valid pair may use. The subset-sum passes make the count for this complement equal to the total for all its submasks.

For [1, 2], the ordered pair results are 1, 0, 0, and 2. Third value 1 permits 0, 0, and 2. Third value 2 permits 1, 0, and 0. The answer is 6.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/submissions/2226549965/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/submissions/2226550652/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/submissions/2226551176/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/submissions/2226551702/)
