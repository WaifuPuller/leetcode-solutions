# Java walkthrough

## Understand the task

The array contains the decimal digits of a nonnegative integer in left-to-right order. For example, [2,7,4] represents 274. Add the integer k and return the digits of the result in the same format.

## Read the code in order

1. Start at the rightmost digit, where ordinary addition begins. Create an empty result.
2. Add the current digit to k when an input digit remains. The variable k now holds the remaining part of the addend plus any carry.
3. The remainder after division by 10 is the final digit for this position. Append it to the result. Integer division by 10 removes that digit.
4. Move left and repeat while input digits or a carry remain.
5. Reverse the result because the digits were collected from right to left.

## Trace an example

For [2,1,5] plus 806, start with 5 + 806 = 811. Write 1 and keep 81. Next 1 + 81 = 82, so write 2 and keep 8. Finally 2 + 8 = 10, so write 0 and keep 1. Write the remaining 1. Reverse [1,2,0,1] to get [1,0,2,1].

## Why it works

Decimal addition works one column at a time. The remainder is the digit for the current column, and the quotient contains all higher columns, including the carry. Continuing until both inputs are exhausted handles a new leading digit.

## Language details

Java stores digits in an `ArrayList<Integer>`. `Collections.reverse` puts them in normal left-to-right order. The integer k holds both its remaining digits and the carry.

## Cost

For n input digits and at most d digits in k, the loop takes O(n + d) time. The output uses O(n + d) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/add-to-array-form-of-integer/submissions/2226768508/).
