# Python walkthrough

## Inputs and output

Join all words into a shortest possible string containing every word as a contiguous substring. No input word is a substring of another.

## Read the code in order

1. Compute overlap[i][j] by trying suffix lengths from longest to shortest.
2. Allocate tables indexed by a bitmask and final word. Use -1 for unreachable states.
3. Initialize each one-word state with zero overlap.
4. For every reachable state, try appending each unused word.
5. Update the best score and save the previous final word when the score improves.
6. Choose the best final word for the full mask and follow parent links backward.
7. Reverse the order and append only the non-overlapping suffix of each next word.

## Trace an example

For ["abc","bcd","cde"], abc overlaps bcd by 2 letters and bcd overlaps cde by 2. Joining them gives "abcde".

## Language details

<< shifts a bit left, | adds a bit to a mask, and ^ removes a known present bit. Lists hold the tables.

## Cost

For n words of maximum length L, overlap search takes O(n²L²) in the worst case. The DP takes O(2^n n²) time and O(2^n n + n²) space, excluding the output.
