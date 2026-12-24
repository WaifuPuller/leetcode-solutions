# Two Sum Less Than K — cpp

## What the code solves

Find the largest sum of two distinct array positions that is strictly less than k. Return -1 if no pair qualifies.

## How the search works

1. Sort the numbers so moving a pointer right increases or preserves the sum.
2. Start one pointer at each end. If the sum is at least k, move the right pointer left to reduce the sum.
3. Otherwise record the sum if it improves the answer and move the left pointer right to look for a larger valid sum. Stop when the pointers meet.

## Trace an example

For [2, 4, 7] and k = 8, 2 + 7 is too large. Move right to 4; 2 + 4 = 6 is valid, so the answer is 6.

## Reading the language

Braces group statements. `int` stores a whole number, `&` in the reader parameter passes the existing object by reference, and `return` ends the function.

## Read the code

The line numbers refer to the adjacent [solution file](solution.cpp).

| Line | Meaning |
|---:|---|
| 1 | Makes library names available. |
| 2 | Makes library names available. |
| 4 | Defines or closes a class or access block. |
| 5 | Defines or closes a class or access block. |
| 6 | Defines the method and its inputs. |
| 7 | Sorts the values so the pointer comparisons are useful. |
| 8 | Initializes or updates a value used by the search. |
| 9 | Initializes or updates a value used by the search. |
| 10 | Repeats the search while candidates remain. |
| 11 | Initializes or updates a value used by the search. |
| 12 | Chooses a branch according to the condition on this line. |
| 13 | Initializes or updates a value used by the search. |
| 14 | Initializes or updates a value used by the search. |
| 15 | Defines or closes a class or access block. |
| 16 | Initializes or updates a value used by the search. |
| 17 | Defines or closes a class or access block. |
| 18 | Defines or closes a class or access block. |
| 19 | Sends the answer back and ends the method. |
| 20 | Defines or closes a class or access block. |
| 21 | Defines or closes a class or access block. |

## Cost

O(n log n) time for sorting and O(1) pointer storage, excluding the sorting implementation's workspace.

## Verification

Prepared independently. LeetCode Premium access is needed for an official submission. No accepted verdict has been observed.
