# Python 3 walkthrough

## Understand the task

The input lists the days on which you need to travel. A pass covers consecutive calendar days starting on its purchase day. The three prices correspond to 1, 7, and 30 days. Find the smallest total price that covers every travel day.

## Read the code in order

1. Create a calendar of false flags. Mark each day in `days` as a travel day.
2. Create `dp`, where `dp[day]` means the minimum cost of covering all travel from that day onward. Extra entries after day 365 stay zero because no travel remains.
3. Visit days backward. If a day has no travel, copy the answer for the next day.
4. On a travel day, compare three totals. A 1-day pass costs `costs[0]` plus the answer for day + 1. A 7-day pass uses `costs[1]` plus day + 7. A 30-day pass uses `costs[2]` plus day + 30.
5. Store the smallest total and continue backward. Return the answer at day 1.

## Trace an example

For days `[1, 4, 6, 7, 8, 20]` and costs `[2, 7, 15]`, a 1-day pass on day 1 costs 2. A 7-day pass starting on day 4 covers days 4 through 10 for 7. A 1-day pass on day 20 costs 2. The total is 11.

## Why the recurrence works

On the first uncovered travel day, one of the three passes must cover it. Buying a pass on that day covers as many future days as buying it earlier would, without losing coverage of any remaining travel. After the pass expires, the stored answer gives the cheapest way to cover the remaining days. Comparing all three choices finds the minimum.

## Language details

Python 3 uses list indexing to store each day's answer. The list has 396 entries so looking 30 days ahead from day 365 is safe. The unused days beyond the year remain zero.

## Cost

For a calendar of D days, the backward scan takes O(D) time. The calendar and answer arrays use O(D + 30) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/submissions/2226554047/).
