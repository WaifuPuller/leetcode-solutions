# Java walkthrough

## Inputs and output

Given a set of allowed nonzero decimal digits and a positive integer n, count the positive integers at most n that can be written using only those digits. Digits may be reused.

## Read the code in order

1. Convert n to a string and precompute powers of the number of allowed digits.
2. Count all numbers with fewer digits than n.
3. At each position, count allowed digits smaller than n's digit and multiply by the remaining power.
4. If the current digit is unavailable, return the count so far.
5. If every digit matched, add one for n itself.

## Trace an example

With digits ["1","3","5","7"] and n = 30, four one-digit numbers qualify. For two digits, only those starting with 1 qualify, giving 11,13,15,17. The answer is 8.

## Language details

String.valueOf converts n to text. long values safely hold the power table and intermediate count.

## Cost

For L digits in n and d allowed digits, the scan takes O(L × d) time. The powers table uses O(L) space.
