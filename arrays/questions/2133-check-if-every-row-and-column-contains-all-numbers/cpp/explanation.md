# Check if Every Row and Column Contains All Numbers in C++

## Understanding the task

Check whether each row and each column of an n by n matrix contains every number from 1 through n. All input values are in that range.

## Code walkthrough

1. For each index i, examine row i and column i.
2. Record which values have appeared in each. A duplicate means some value is missing, since each row and column has exactly n entries.
3. Return false if a duplicate is found. Otherwise continue to the next index.
4. Return true after every row and column passes.

## Language notes

vector<bool> records seen values. The two vectors are recreated for each row and column.

## Worked example

For [[1,2,3],[3,1,2],[2,3,1]], every row and column contains 1, 2 and 3, so return true. A row [1,1,3] repeats 1 and fails.

## Time and space

Every matrix cell is checked a constant number of times, giving O(n²) time. The temporary sets or arrays use O(n) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/check-if-every-row-and-column-contains-all-numbers/submissions/2227848184/).
