# C++ walkthrough

## What to solve

Add k from the rightmost digit. At each position, divide the combined value by 10 to carry the remaining amount left and keep its last digit. Reverse the collected digits at the end.

## Read the code in order

1. Start at the rightmost input digit with k holding the amount still to add.
2. Add the next digit to k if one remains. Append k modulo 10 as the current result digit.
3. Divide k by 10 using integer division to carry the remaining amount left. Continue while digits or carry remain.
4. The digits were collected right to left. Reverse them before returning.

## Language notes

Cast the vector size to int before subtracting one. The signed index can then reach -1 safely. reverse restores digit order.

## Trace an example

For num [1,2,9] and k 4, the last digit gives 9 + 4 = 13. Keep 3 and carry 1, giving [1,3,3].

## Complexity

O(n + log(k + 1)) time and output space, where n is the number of input digits.

## Verification

Submission pending on LeetCode.
