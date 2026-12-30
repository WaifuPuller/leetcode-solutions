# Finding 3-Digit Even Numbers in Java

## Understanding the task

Form all unique three-digit even numbers using the given digits. A digit can be used only as many times as it appears. The first digit cannot be zero. Return the numbers in increasing order.

## Code walkthrough

1. Count how many copies of each digit are available.
2. Visit every even number from 100 through 998 in increasing order. This ensures three digits, no leading zero and an even final digit.
3. Extract the hundreds, tens and ones digits using integer division and remainder. Count how many copies each would need.
4. If every required count is at most the available count, append the number.
5. Return the list. Each candidate was visited once, so it is already sorted and unique.

## Language notes

Integer division extracts each digit. The ArrayList is copied into an int array for the required return type.

## Worked example

For digits=[2,2,8], 228 needs two 2s and one 8 and is valid. 222 needs three 2s and is invalid. The valid results are [228,282,822].

## Time and space

Counting input digits takes O(n). There are 450 candidates, each requiring at most 10 checks, a fixed amount of work. Extra working space is O(1) excluding the output.

[Accepted on LeetCode](https://leetcode.com/problems/finding-3-digit-even-numbers/submissions/2227845268/).
