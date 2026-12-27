# Python3 walkthrough

## Inputs and output

Given equal-length strings, delete the fewest columns so that each remaining column is sorted from top to bottom in nondecreasing order.

## Read the code in order

1. Initialize the number of deleted columns to zero.
2. Visit each column.
3. Compare each row's character with the character directly above it.
4. If the lower character is smaller, count the column and stop checking it.
5. Return the number of failing columns.

## Trace an example

For ["cba","daf","ghi"], column 0 is c,d,g and is sorted. Column 1 is b,a,h and column 2 is a,f,i. Only column 1 fails, so the answer is 1.

## Language details

String indexing returns the character at a position, and characters compare alphabetically.

## Cost

For r rows and c columns, time is O(r × c) and extra space is O(1).
