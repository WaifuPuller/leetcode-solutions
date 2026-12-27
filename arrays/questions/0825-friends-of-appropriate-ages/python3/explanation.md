# Python3 walkthrough

## Inputs and output

Count directed friend requests between people whose ages are given. A sender cannot request someone aged at most half the sender's age plus seven, someone older than the sender, or someone over 100 when the sender is under 100. Nobody requests themself.

## Read the code in order

1. Allocate 121 counters so each age can be used as an index.
2. Count the people of each age.
3. For each sender age from 15 to 120, visit receiver ages strictly above half the sender age plus seven and at most the sender age.
4. Add sender count times receiver count. If ages match, subtract the sender count to exclude requests to oneself.
5. Return the total.

## Trace an example

For ages [16,16], there are 2 * 2 = 4 ordered pairs of people aged 16. Subtract 2 self-pairs, leaving 2 requests. For [16,17,18], only 17 to 16 and 18 to 17 qualify, giving 2.

## Language details

Lists hold counts by age. `//` is floor division, so `sender // 2 + 8` is the smallest integer strictly greater than half the age plus seven. The stop of `range` is excluded.

## Cost

For n people and maximum age A = 120, time is O(n + A²) and extra space is O(A).
