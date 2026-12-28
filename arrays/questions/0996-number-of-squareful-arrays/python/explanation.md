# Python walkthrough

## Understand the task

Rearrange the numbers so that every adjacent pair adds up to a perfect square, such as 4, 9, or 16. Count distinct arrangements. Equal values are indistinguishable, so swapping two equal values does not create a new arrangement.

## Read the code in order

1. Sort the numbers so equal values are next to each other. Build an adjacency table. Entry [i][j] is true when nums[i] + nums[j] is a perfect square.
2. The recursive helper tracks a bit mask of used indices and the index of the last number placed. A bit set to 1 means that index has been used.
3. If every index is used, return 1 for the completed arrangement. Otherwise check the memo table for a result already computed for this state.
4. Try each unused index. Skip a duplicate value when its previous equal neighbor has not been used. This chooses equal copies in a fixed order and avoids double counting.
5. If there is a previous number, require the new number to be adjacent to it in the table. Recurse with the new index marked used, and add the returned count.
6. Save the total for this state. Start with no used indices and no previous number.

## Trace an example

For [1, 17, 8], 1 + 8 = 9 and 8 + 17 = 25. The arrangements [1,8,17] and [17,8,1] both work. The pair 1 + 17 = 18 is not a square, so those values cannot be neighbors. The answer is 2.

For [2,2,2], all adjacent sums are 4. There is only one distinct arrangement.

## Why the state is enough

The possible next numbers depend only on which indices remain and the last number placed. Earlier ordering does not change those choices. Memoizing avoids recomputing identical states. The duplicate rule removes equivalent choices while retaining one representative of each arrangement.

## Language details

`sorted(nums)` creates a sorted copy. The `memo` dictionary uses `(mask, last)` tuples as keys. `sqrt` returns a square root, and the integer root is checked by multiplication.

## Cost

There are at most O(n × 2^n) states, each trying up to n indices. Time is O(n² × 2^n) and memo space is O(n × 2^n).

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/number-of-squareful-arrays/submissions/2226782879/).
