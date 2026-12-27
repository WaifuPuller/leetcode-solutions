# Java walkthrough

## Inputs and output

Delete columns so that each resulting row is individually nondecreasing from left to right. Return the minimum number of columns deleted.

## Read the code in order

1. Initialize the best subsequence ending at each column to one.
2. Visit each possible ending column right.
3. Try every earlier column left.
4. Check that all rows are nondecreasing from left to right.
5. If valid, extend the subsequence ending at left and update the best for right.
6. Return the number of columns minus the greatest subsequence length.

## Trace an example

For ["babca","bbazb"], columns 1,2,3 can be kept because each row is nondecreasing across those positions. Keeping three of five columns deletes two.

## Language details

Arrays.fill initializes all lengths to one. The valid flag stops the row scan on a failure.

## Cost

For r rows and c columns, time is O(r × c²). The dynamic programming array uses O(c) space.
