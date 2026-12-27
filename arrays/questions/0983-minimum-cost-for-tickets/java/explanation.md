# Java walkthrough

## What to solve

Mark travel days on a calendar. Work backwards, storing the minimum cost from each day to year end. On a non-travel day copy tomorrow's cost. On a travel day compare buying a 1-, 7-, or 30-day pass and then paying the optimal cost starting after it expires.

## Read the code in order

1. Create a Boolean calendar and mark each travel day.
2. Initialize future costs to zero. Work from day 365 down to day 1, so every later cost is already known.
3. On a day without travel, use tomorrow's cost.
4. On a travel day, compare the price of each pass plus the cost after that pass expires. A pass starting today covers today through day + duration - 1.
5. Return the cost from day 1. The extra array cells represent days beyond the year and cost zero.

## Language notes

The arrays use calendar day numbers directly. The minimum of three choices becomes the value for this day.

## Trace an example

For days [1,4,6,7,8,20] and costs [2,7,15], a 1-day pass on day 1, a 7-day pass on day 4 and a 1-day pass on day 20 cost 11.

## Complexity

O(D) time and O(D + 30) space for D = 365 calendar days.

## Verification

Submission pending on LeetCode.
