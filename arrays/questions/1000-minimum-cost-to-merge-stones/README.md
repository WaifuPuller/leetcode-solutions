# 1000. Minimum Cost to Merge Stones

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-to-merge-stones/)

## What the problem asks

The input is a row of piles. A move combines exactly k adjacent piles into one pile and costs the sum of their stones. Find the minimum total cost to end with one pile, or return -1 if that is impossible.

## How to solve it

1. Every move removes k - 1 piles. If n - 1 is not divisible by k - 1, reaching one pile is impossible.
2. Build prefix sums so the sum of any interval from left through right is prefix[right + 1] minus prefix[left].
3. Let dp[left][right] be the minimum cost to reduce the interval to the smallest possible number of piles. Intervals shorter than k need no moves.
4. Try splitting the interval after mid. Advance mid by k - 1 so the left part can be reduced to one pile. Add the two smaller interval costs and keep the minimum.
5. When the interval length minus one is divisible by k - 1, its remaining k piles can be merged into one. Add the interval sum for that final move.
6. Compute shorter intervals before longer ones, then return the cost for the whole row.

## Walkthrough

For stones = [3,2,4,1] and k = 2, merge [3,2] for 5, [4,1] for 5, then [5,5] for 10. The total is 20. With k = 3, four piles cannot become one because each move removes two piles.

## Complexity

Time O(n³) in the worst case, with fewer split choices when k is larger. Space O(n²) for the interval table and O(n) for prefix sums.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
