# 989. Add to Array-Form of Integer

[Open on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/)

## Approach

Add k from the rightmost digit. At each position, divide the combined value by 10 to carry the remaining amount left and keep its last digit. Reverse the collected digits at the end.

## Example

For num [1,2,9] and k 4, the last digit gives 9 + 4 = 13. Keep 3 and carry 1, giving [1,3,3].

## Cost

O(n + log(k + 1)) time and output space, where n is the number of input digits.

## Follow the carry

Start at the rightmost digit and add it to the remaining value of k. The remainder after division by 10 is the output digit. Integer division by 10 leaves the carry and any higher digits of k. Continue until both inputs are exhausted, then reverse the collected digits.

For [2,1,5] + 806, the successive totals are 811, 82, 10, and 1. Reading their last digits gives 1, 2, 0, 1 in reverse order. The answer is [1,0,2,1].

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/submissions/2226766560/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/submissions/2226767858/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/submissions/2226768508/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/submissions/2226769027/)
