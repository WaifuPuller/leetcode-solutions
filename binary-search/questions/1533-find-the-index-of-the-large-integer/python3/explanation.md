# Find the Index of the Large Integer — python3

## What the code solves

Find the index of the one unusually large value using only comparisons of equal-length subarray sums.

## How the search works

1. Maintain inclusive left and right bounds around the possible index. Compute the number of positions and split off two equally sized halves.
2. Compare the left half with the right half using compareSub. A positive result means the large value is in the left half. A negative result means it is in the right half.
3. If the sums match, the large value is the unpaired middle element. If only one candidate remains, return its index.

## Trace an example

For [4, 4, 9, 4, 4], compare indices 0–1 with 3–4. Both sums are 8, so index 2 holds 9.

## Reading the language

Indentation groups statements. `self` refers to the current solution object, `//` divides and rounds down, and `return` sends a value back.

ArrayReader.length() gives the size. compareSub(l, r, x, y) compares inclusive ranges and returns -1, 0 or 1.

## Read the code

The line numbers refer to the adjacent [solution file](solution.py).

| Line | Meaning |
|---:|---|
| 1 | Defines or closes a class or access block. |
| 2 | Defines the method and its inputs. |
| 3 | Reads the number of positions in the hidden array. |
| 4 | Repeats the search while candidates remain. |
| 5 | Initializes or updates a value used by the search. |
| 6 | Compares the sums of two equally sized ranges. |
| 7 | Initializes or updates a value used by the search. |
| 8 | Chooses a branch according to the condition on this line. |
| 9 | Sends the answer back and ends the method. |
| 10 | Chooses a branch according to the condition on this line. |
| 11 | Initializes or updates a value used by the search. |
| 12 | Chooses a branch according to the condition on this line. |
| 13 | Initializes or updates a value used by the search. |
| 14 | Sends the answer back and ends the method. |

## Cost

O(log n) comparisons and O(1) extra space.

## Verification

Prepared independently. LeetCode Premium access is needed for an official submission. No accepted verdict has been observed.
