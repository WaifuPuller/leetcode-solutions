# Python walkthrough

## Understand the task

An array holds numbers at numbered positions called indices, starting at 0. Each query contains a value to add and the index to update. After each update, record the sum of all even numbers in the array. An even number is divisible by 2 with no remainder, including zero and negative even numbers.

## Read the code in order

1. Compute the initial sum of even values and store it in `total`.
2. For each query, read the value and index. Only the number at that index changes.
3. If the old number is even, subtract it from `total`. This removes its old contribution.
4. Add the query value to the number at the index. If the new number is even, add it to `total`.
5. Store the updated total in the answer. Return all answers in query order.

## Trace an example

Start with `[1, 2, 3, 4]`. The initial even sum is 6.

| Query | Changed value | Even sum |
|---|---|---|
| [1, 0] | 1 becomes 2 | 8 |
| [-3, 1] | 2 becomes -1 | 6 |
| [-4, 0] | 2 becomes -2 | 2 |
| [2, 3] | 4 becomes 6 | 4 |

The result is `[8, 6, 2, 4]`.

## Why the update works

All other array entries stay the same. Removing the old contribution and adding the new one keeps the running sum correct after every query. There is no need to scan the entire array again.

## Language details

Python's generator expression passes even values to `sum` without creating a separate list. Unpacking `value, index` reads the two entries of each query.

## Cost

For n numbers and q queries, the initial scan takes O(n) time and the updates take O(q) time. The answer uses O(q) space. The running total needs O(1) extra space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/submissions/2226555602/).
