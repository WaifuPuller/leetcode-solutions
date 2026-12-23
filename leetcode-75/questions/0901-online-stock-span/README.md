# Online Stock Span

[Open on LeetCode](https://leetcode.com/problems/online-stock-span/)

## The task

Design a class whose next(price) returns the number of consecutive days ending today with price less than or equal to today's price.

## Concepts from scratch

A stack can store a price and the span it already covers. When a new price is at least an earlier price, that earlier group can be absorbed as a whole.

## Approach

Keep a decreasing stack of (price, span) pairs. Start today's span at one. Pop and add the spans of all prices at most today's price, then push today's price and total span.

## Worked example

For prices 100,80,60,70,60,75,85, the spans are 1,1,1,2,1,4,6. At 75, the groups for 60 and 70 together cover three earlier days.

## Why it works

Each stored pair represents a consecutive block ending at its price. When today's price covers a block's maximum, it covers every day in that block. The first higher price stops the span.

## Complexity

O(1) amortized time per call because each pair is pushed and popped once. O(n) space after n calls.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
