# Time Needed to Buy Tickets in Java

## Understanding the task

People buy one ticket per turn and rejoin the queue if they need more. Find the number of seconds until the person originally at index k finishes.

## Code walkthrough

1. Let t be tickets[k]. The person at k needs t turns.
2. Each person at or before k can have at most t turns before k finishes.
3. Each person after k can have at most t-1 turns, because k leaves on the final round before those people get another turn.
4. Add the smaller of each person's ticket count and their turn limit. Each turn takes one second.

## Language notes

The conditional operator chooses the turn limit. Math.min selects the smaller value.

## Worked example

For tickets=[2,3,2] and k=2, t=2. The three people take 2, 2 and 2 turns before k finishes. The total is 6 seconds.

## Time and space

The loop visits each of n people once, giving O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/time-needed-to-buy-tickets/submissions/2227841049/).
