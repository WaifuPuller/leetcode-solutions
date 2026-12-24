# Search in a Sorted Array of Unknown Size — python3

## What the code solves

Find the index of a target in a sorted array whose length is hidden. Return -1 if it is absent.

## How the search works

1. The reader returns a large sentinel when an index is outside the array. Start with an upper bound of 1 and double it while the value is smaller than the target.
2. Search between 0 and the upper bound. Read the middle index through the reader. If its value is smaller than the target, move the left bound past it. Otherwise move the right bound below it.
3. Return the index on equality. When the range becomes empty, return -1.

## Trace an example

For hidden values [1, 3, 5, 7] and target 5, index 1 contains 3 and index 2 contains 5. The search returns 2.

## Reading the language

Indentation groups statements. `self` refers to the current solution object, `//` divides and rounds down, and `return` sends a value back.

ArrayReader.get(index) returns a value or 2147483647 outside the array.

## Read the code

The line numbers refer to the adjacent [solution file](solution.py).

| Line | Meaning |
|---:|---|
| 1 | Defines or closes a class or access block. |
| 2 | Defines the method and its inputs. |
| 3 | Initializes or updates a value used by the search. |
| 4 | Repeats the search while candidates remain. |
| 5 | Initializes or updates a value used by the search. |
| 6 | Initializes or updates a value used by the search. |
| 7 | Repeats the search while candidates remain. |
| 8 | Initializes or updates a value used by the search. |
| 9 | Reads a value through the provided interface. |
| 10 | Chooses a branch according to the condition on this line. |
| 11 | Sends the answer back and ends the method. |
| 12 | Chooses a branch according to the condition on this line. |
| 13 | Initializes or updates a value used by the search. |
| 14 | Chooses a branch according to the condition on this line. |
| 15 | Initializes or updates a value used by the search. |
| 16 | Sends the answer back and ends the method. |

## Cost

O(log n) reader calls and O(1) extra space, where n is the hidden array length.

## Verification

Prepared independently. LeetCode Premium access is needed for an official submission. No accepted verdict has been observed.
