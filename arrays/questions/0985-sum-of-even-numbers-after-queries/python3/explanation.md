# Python 3 walkthrough

## What to solve

Keep the sum of even values. For each query, subtract the old value if even, update the element, then add the new value if even. Record the sum.

## Read the code in order

1. Sum the even elements once before processing queries.
2. Each query contains a value and an index. Remove the old element from the sum if it is even.
3. Add the query value to the element. If the new element is even, add it to the sum.
4. Append the current sum to the answer. This keeps the sum correct after every change.

## Language notes

The generator expression sums only values with remainder zero. Unpacking each query assigns its two entries to value and index.

## Trace an example

For nums [1,2] and queries [[1,0],[3,1]], the sums are [4,2]: first 1 becomes 2, then 2 becomes 5.

## Complexity

O(n + q) time and O(1) extra space excluding the output.

## Verification

Submission pending on LeetCode.
