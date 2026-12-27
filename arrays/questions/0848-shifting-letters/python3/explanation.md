# Python3 walkthrough

## Inputs and output

For each shifts[i], shift the first i + 1 letters of a lowercase string forward that many times. Letters wrap from z to a. Return the final string.

## Read the code in order

1. Prepare a mutable sequence of letters and start the running shift at zero.
2. Visit positions from right to left.
3. Add the current shift to the running total and reduce it modulo 26.
4. Convert the current letter to a number, add the total, wrap modulo 26, and convert back to a letter.
5. Return the resulting string.

## Trace an example

For s = 'abc' and shifts = [3,5,9], the last letter moves 9 places from c to l. The middle moves 5 + 9 = 14 places from b to p. The first moves 3 + 5 + 9 = 17 places from a to r. The result is 'rpl'.

## Language details

Strings are immutable, so `list(s)` creates a mutable list of characters. `ord` converts a character to its numeric code and `chr` converts back. `join` builds the result.

## Cost

For n letters, time is O(n). The output uses O(n) space. Java and Python also use a character array or list of O(n) size.
