# Python3 walkthrough

## Inputs and output

For every position in a string, return the distance to the nearest occurrence of the given character. The character is guaranteed to occur.

## Read the code in order

1. Create an answer array with one slot per character.
2. Start distance at n, the string length.
3. Scan from left to right. Reset distance to zero at a target, otherwise increase it. Save it in the answer.
4. Reset distance to n and scan from right to left using the same rule.
5. Keep the smaller of the stored and current distances at each position. Return the array.

## Trace an example

For s = 'aaab' and c = 'b', the left pass has no target until the final position. The right pass starts at b with distance 0, then records 1, 2 and 3 while moving left. The result is [3,2,1,0].

## Language details

`range(n - 1, -1, -1)` visits indices from n-1 through zero. `min` chooses the smaller integer. Lists support assignment by index.

## Cost

For n characters, two scans take O(n) time. The output array takes O(n) space and the algorithm uses O(1) additional space beyond it.
