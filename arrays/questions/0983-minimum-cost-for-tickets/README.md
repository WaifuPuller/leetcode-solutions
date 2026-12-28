# 983. Minimum Cost For Tickets

[Open on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/)

## Approach

Mark travel days on a calendar. Work backwards, storing the minimum cost from each day to year end. On a non-travel day copy tomorrow's cost. On a travel day compare buying a 1-, 7-, or 30-day pass and then paying the optimal cost starting after it expires.

## Example

For days [1,4,6,7,8,20] and costs [2,7,15], a 1-day pass on day 1, a 7-day pass on day 4 and a 1-day pass on day 20 cost 11.

## Cost

O(D) time and O(D + 30) space for D = 365 calendar days.

## Understand the decision

Work backward through the year. The value for a day is the cheapest cost of covering every remaining trip. On a day without travel, nothing needs to be bought. On a travel day, compare a 1-day, 7-day, and 30-day pass, each followed by the already-computed cost after that pass expires.

For days [1, 4, 6, 7, 8, 20] and prices [2, 7, 15], buying passes for day 1, days 4 through 10, and day 20 costs 2 + 7 + 2 = 11.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/submissions/2226554588/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/submissions/2226554047/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/submissions/2226553482/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/submissions/2226552909/)
