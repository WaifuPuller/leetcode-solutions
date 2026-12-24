# Search in a Sorted Array of Unknown Size — cpp

## What the code solves

Find the index of a target in a sorted array whose length is hidden. Return -1 if it is absent.

## How the search works

1. The reader returns a large sentinel when an index is outside the array. Start with an upper bound of 1 and double it while the value is smaller than the target.
2. Search between 0 and the upper bound. Read the middle index through the reader. If its value is smaller than the target, move the left bound past it. Otherwise move the right bound below it.
3. Return the index on equality. When the range becomes empty, return -1.

## Trace an example

For hidden values [1, 3, 5, 7] and target 5, index 1 contains 3 and index 2 contains 5. The search returns 2.

## Reading the language

Braces group statements. `int` stores a whole number, `&` in the reader parameter passes the existing object by reference, and `return` ends the function.

ArrayReader.get(index) returns a value or 2147483647 outside the array.

## Read the code

The line numbers refer to the adjacent [solution file](solution.cpp).

| Line | Meaning |
|---:|---|
| 1 | Makes library names available. |
| 2 | Makes library names available. |
| 4 | Defines or closes a class or access block. |
| 5 | Defines or closes a class or access block. |
| 6 | Defines the method and its inputs. |
| 7 | Initializes or updates a value used by the search. |
| 8 | Repeats the search while candidates remain. |
| 9 | Initializes or updates a value used by the search. |
| 10 | Defines or closes a class or access block. |
| 11 | Initializes or updates a value used by the search. |
| 12 | Repeats the search while candidates remain. |
| 13 | Initializes or updates a value used by the search. |
| 14 | Reads a value through the provided interface. |
| 15 | Chooses a branch according to the condition on this line. |
| 16 | Chooses a branch according to the condition on this line. |
| 17 | Chooses a branch according to the condition on this line. |
| 18 | Defines or closes a class or access block. |
| 19 | Sends the answer back and ends the method. |
| 20 | Defines or closes a class or access block. |
| 21 | Defines or closes a class or access block. |

## Cost

O(log n) reader calls and O(1) extra space, where n is the hidden array length.

## Verification

Prepared independently. LeetCode Premium access is needed for an official submission. No accepted verdict has been observed.
