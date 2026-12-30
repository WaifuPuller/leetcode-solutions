# Calculate Amount Paid in Taxes in Python3

## Understanding the task

Compute tax on income using the rate for each bracket. Each bracket has an upper bound and a percentage. Only the portion of income within a bracket receives that bracket's rate.

## Code walkthrough

1. Set previous to zero and tax to zero.
2. For each bracket, find the portion of income above previous and no higher than the bracket's upper bound. Clamp it to zero if income has already been exhausted.
3. Multiply that portion by the percentage and divide by 100. Add the result to tax.
4. Set previous to the current upper bound and continue. Return tax.

## Language notes

min and max keep the taxable amount inside the bracket. Dividing by 100.0 preserves fractional tax in both Python versions.

## Worked example

For brackets [[3,50],[7,10],[12,25]] and income 10, the taxable portions are 3, 4 and 3. The tax is 3×0.50 + 4×0.10 + 3×0.25 = 2.65.

## Time and space

Each of b brackets is visited once, giving O(b) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/calculate-amount-paid-in-taxes/submissions/2227866405/).
