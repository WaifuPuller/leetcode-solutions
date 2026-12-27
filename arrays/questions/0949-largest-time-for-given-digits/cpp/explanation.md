# C++ walkthrough

## Inputs and output

Arrange four digits into the latest valid 24-hour time HH:MM. Return an empty string if no valid time can be made.

## Read the code in order

1. Initialize best to -1, meaning no valid time has been found.
2. Enumerate orderings of the four digits.
3. Compute the hour and minute from each ordering.
4. If both are in range, convert to total minutes and update best.
5. Return an empty string if best is still -1.
6. Otherwise format the hour and minute with leading zeros.

## Trace an example

For [1,2,3,4], 23:41 is valid and later than 23:14 or 21:43. It is the latest valid arrangement.

## Language details

Sorting then calling next_permutation visits each distinct ordering. to_string and conditional padding form the result.

## Cost

There are only four digits, so time and auxiliary space are O(1).
