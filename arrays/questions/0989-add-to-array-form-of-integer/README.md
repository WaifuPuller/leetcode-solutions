# 989. Add to Array-Form of Integer

[Open on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/)

## Approach

Add k from the rightmost digit. At each position, divide the combined value by 10 to carry the remaining amount left and keep its last digit. Reverse the collected digits at the end.

## Example

For num [1,2,9] and k 4, the last digit gives 9 + 4 = 13. Keep 3 and carry 1, giving [1,3,3].

## Cost

O(n + log(k + 1)) time and output space, where n is the number of input digits.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
