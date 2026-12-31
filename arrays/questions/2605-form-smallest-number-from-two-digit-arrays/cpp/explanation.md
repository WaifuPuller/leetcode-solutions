# Form Smallest Number From Two Digit Arrays in C++

## Understanding the task

Each array contains distinct digits from 1 through 9. Find the smallest number that uses at least one digit from each array. A shared digit can satisfy both requirements by itself.

## Code walkthrough

1. Find digits that appear in both arrays. If any exist, return the smallest. A one-digit number is smaller than any two-digit number here.
2. Otherwise find the smallest digit in each array.
3. Put the smaller digit in the tens place and the larger in the ones place. Multiplying the tens digit by 10 and adding the ones digit forms the number.

## Language notes

The fixed boolean array records membership. `min_element` returns an iterator, and `*` reads the digit at that position.

## Worked example

For `nums1 = [4, 1, 3]` and `nums2 = [5, 7]`, no digit is shared. The smallest digits are 1 and 5, so the answer is `10 * 1 + 5 = 15`. If both arrays contain 3 and no smaller shared digit, the answer is 3.

## Time and space

For lengths n and m, time is O(n + m). The digit range is fixed, so auxiliary space is O(1) for these inputs.

[Accepted on LeetCode](https://leetcode.com/problems/form-smallest-number-from-two-digit-arrays/submissions/2228580438/).
