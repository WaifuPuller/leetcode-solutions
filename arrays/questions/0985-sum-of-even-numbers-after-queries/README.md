# 985. Sum of Even Numbers After Queries

[Open on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/)

## Approach

Keep the sum of even values. For each query, subtract the old value if even, update the element, then add the new value if even. Record the sum.

## Example

For nums [1,2] and queries [[1,0],[3,1]], the sums are [4,2]: first 1 becomes 2, then 2 becomes 5.

## Cost

O(n + q) time and O(1) extra space excluding the output.

## Understand the running sum

Only one number changes in each query. Keep the sum of even numbers in `total`. Before changing a number, remove it from the sum if it is even. After changing it, add it back if its new value is even. Save the updated sum for this query.

For `[1, 2, 3, 4]`, the initial sum is 6. Adding 1 at index 0 changes 1 to 2, so the sum becomes 8. Adding -3 at index 1 changes 2 to -1, so the sum becomes 6.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/submissions/2226555602/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/submissions/2226556202/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/submissions/2226556653/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/submissions/2226557140/)
