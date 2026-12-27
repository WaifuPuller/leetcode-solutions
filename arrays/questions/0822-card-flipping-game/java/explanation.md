# Java walkthrough

## Inputs and output

Each card has a number on each side. You may flip any cards. Find the smallest number that can face down somewhere while facing up nowhere, or return zero if no such number exists.

## Read the code in order

1. Create an empty set for blocked values.
2. For each card, compare its front and back. Add the value to the blocked set if they match.
3. Start the answer at zero to mean no candidate has been found.
4. Check both values on every card. For each unblocked value, replace the answer if it is smaller or no candidate has been found.
5. Return the answer, which remains zero if every value was blocked.

## Trace an example

For fronts = [1,2,4,4,7] and backs = [1,3,4,1,3], 1 and 4 are blocked by identical sides. The smallest remaining number is 2. Flip its card to put 2 down, and orient any other card containing 2 so that it also faces down.

## Language details

`HashSet<Integer>` stores blocked values. Array indices let the loop compare the two sides of a card. The `||` expression handles the initial zero answer.

## Cost

For n cards, the two scans take O(n) expected time using a hash set. The blocked set uses O(n) extra space.
